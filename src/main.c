#include <ratatui_ffi.h>
#include <stdio.h>
#include <unistd.h>
#include <signal.h>

int main(void) {
    // Initialize terminal
    FfiTerminal *term = ratatui_init_terminal();
    if (!term) {
        fprintf(stderr, "Failed to initialize terminal\n");
        return 1;
    }

    // Enable raw mode and enter alt screen
    if (!ratatui_terminal_enable_raw(term)) {
        fprintf(stderr, "Failed to enable raw mode\n");
        ratatui_terminal_free(term);
        return 1;
    }

    if (!ratatui_terminal_enter_alt(term)) {
        fprintf(stderr, "Failed to enter alt screen\n");
        ratatui_terminal_disable_raw(term);
        ratatui_terminal_free(term);
        return 1;
    }

    // Get terminal size
    uint16_t width = 0, height = 0;
    if (!ratatui_terminal_size(&width, &height)) {
        fprintf(stderr, "Failed to get terminal size\n");
        ratatui_terminal_leave_alt(term);
        ratatui_terminal_disable_raw(term);
        ratatui_terminal_free(term);
        return 1;
    }

    printf("\n");
    printf("╔════════════════════════════════════════════════════════════╗\n");
    printf("║                                                            ║\n");
    printf("║         Ratatui FFI Proof of Concept                      ║\n");
    printf("║                                                            ║\n");
    printf("║  Terminal Size: %d x %d                                   ║\n", width, height);
    printf("║                                                            ║\n");
    printf("║  This demonstrates:                                        ║\n");
    printf("║  • Terminal initialization and cleanup                    ║\n");
    printf("║  • Raw mode and alt screen support                        ║\n");
    printf("║  • Terminal size detection                                ║\n");
    printf("║                                                            ║\n");
    printf("║  Press Ctrl+C to exit...                                  ║\n");
    printf("║                                                            ║\n");
    printf("╚════════════════════════════════════════════════════════════╝\n");

    // Create a simple paragraph
    FfiParagraph *para = ratatui_paragraph_new("Hello from Ratatui FFI!");
    if (para) {
        // Create a style (yellow text)
        struct FfiStyle style = {0};
        style.fg = Yellow;  // Yellow foreground
        style.bg = 0;
        style.mods = 0;

        // Add a styled span
        ratatui_paragraph_append_span(para, "✨ Styled Text ✨", style);
        ratatui_paragraph_free(para);
    }

    sleep(3);

    printf("\n\nCleaning up...\n");

    // Cleanup
    if (!ratatui_terminal_leave_alt(term)) {
        fprintf(stderr, "Warning: Failed to leave alt screen\n");
    }

    if (!ratatui_terminal_disable_raw(term)) {
        fprintf(stderr, "Warning: Failed to disable raw mode\n");
    }

    ratatui_terminal_free(term);

    printf("Goodbye!\n");
    return 0;
}