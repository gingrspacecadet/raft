#ifndef RATATUI_FFI_H
#define RATATUI_FFI_H

#pragma once

#include <stdarg.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>
#include "stdint.h"
#include "stdbool.h"
#include "stddef.h"

/* Forward declarations for opaque types */
typedef struct FfiTerminal FfiTerminal;
typedef struct FfiBarChart FfiBarChart;
typedef struct FfiCanvas FfiCanvas;
typedef struct FfiChart FfiChart;
typedef struct FfiGauge FfiGauge;
typedef struct FfiLineGauge FfiLineGauge;
typedef struct FfiList FfiList;
typedef struct FfiListState FfiListState;
typedef struct FfiParagraph FfiParagraph;
typedef struct FfiScrollbar FfiScrollbar;
typedef struct FfiSparkline FfiSparkline;
typedef struct FfiTable FfiTable;
typedef struct FfiTableState FfiTableState;
typedef struct FfiTabs FfiTabs;
typedef struct FfiTabsStyles FfiTabsStyles;
typedef struct FfiRect {
  uint16_t x;
  uint16_t y;
  uint16_t width;
  uint16_t height;
} FfiRect;

enum FfiColor
#ifdef __cplusplus
  : uint32_t
#endif // __cplusplus
 {
  Reset = 0,
  Black,
  Red,
  Green,
  Yellow,
  Blue,
  Magenta,
  Cyan,
  Gray,
  DarkGray,
  LightRed,
  LightGreen,
  LightYellow,
  LightBlue,
  LightMagenta,
  LightCyan,
  White,
  Indexed,
  Rgb,
};
#ifndef __cplusplus
typedef uint32_t FfiColor;
#endif // __cplusplus

enum FfiHighlightSpacing
#ifdef __cplusplus
  : uint32_t
#endif // __cplusplus
 {
  Always = 0,
  Never = 1,
  WhenSelected = 2,
};
#ifndef __cplusplus
typedef uint32_t FfiHighlightSpacing;
#endif // __cplusplus

enum FfiKeyCode
#ifdef __cplusplus
  : uint32_t
#endif // __cplusplus
 {
  Char = 0,
  Enter = 1,
  Left = 2,
  Right = 3,
  Up = 4,
  Down = 5,
  Esc = 6,
  Backspace = 7,
  Tab = 8,
  Delete = 9,
  Home = 10,
  End = 11,
  PageUp = 12,
  PageDown = 13,
  Insert = 14,
  F1 = 100,
  F2,
  F3,
  F4,
  F5,
  F6,
  F7,
  F8,
  F9,
  F10,
  F11,
  F12,
};
#ifndef __cplusplus
typedef uint32_t FfiKeyCode;
#endif // __cplusplus

enum FfiMouseKind
#ifdef __cplusplus
  : uint32_t
#endif // __cplusplus
 {
  FfiMouseKind_Down = 1,
  FfiMouseKind_Up = 2,
  FfiMouseKind_Drag = 3,
  FfiMouseKind_Moved = 4,
  FfiMouseKind_ScrollUp = 5,
  FfiMouseKind_ScrollDown = 6,
};
#ifndef __cplusplus
typedef uint32_t FfiMouseKind;
#endif // __cplusplus

enum FfiMouseButton
#ifdef __cplusplus
  : uint32_t
#endif // __cplusplus
 {
  FfiMouseButton_Left = 1,
  FfiMouseButton_Right = 2,
  FfiMouseButton_Middle = 3,
  FfiMouseButton_None = 0,
};
#ifndef __cplusplus
typedef uint32_t FfiMouseButton;
#endif // __cplusplus

#if defined(RATATUI_FFI_SCROLLBAR)
enum FfiScrollbarOrient
#ifdef __cplusplus
  : uint32_t
#endif // __cplusplus
 {
  Vertical = 0,
  Horizontal = 1,
};
#ifndef __cplusplus
typedef uint32_t FfiScrollbarOrient;
#endif // __cplusplus
#endif

#if defined(RATATUI_FFI_SCROLLBAR)
enum FfiScrollbarOrientation
#ifdef __cplusplus
  : uint32_t
#endif // __cplusplus
 {
  VerticalRight = 0,
  VerticalLeft = 1,
  HorizontalBottom = 2,
  HorizontalTop = 3,
};
#ifndef __cplusplus
typedef uint32_t FfiScrollbarOrientation;
#endif // __cplusplus
#endif

#if defined(RATATUI_FFI_SCROLLBAR)
enum FfiScrollDirection
#ifdef __cplusplus
  : uint32_t
#endif // __cplusplus
 {
  Forward = 0,
  Backward = 1,
};
#ifndef __cplusplus
typedef uint32_t FfiScrollDirection;
#endif // __cplusplus
#endif

enum FfiMapResolution
#ifdef __cplusplus
  : uint32_t
#endif // __cplusplus
 {
  Low = 0,
  High = 1,
};
#ifndef __cplusplus
typedef uint32_t FfiMapResolution;
#endif // __cplusplus

enum FfiSize
#ifdef __cplusplus
  : uint32_t
#endif // __cplusplus
 {
  Tiny = 0,
  Small = 1,
};
#ifndef __cplusplus
typedef uint32_t FfiSize;
#endif // __cplusplus

enum FfiConstraint
#ifdef __cplusplus
  : uint32_t
#endif // __cplusplus
 {
  Min = 0,
  Max = 1,
  Length = 2,
  Percentage = 3,
  Ratio = 4,
  Fill = 5,
};
#ifndef __cplusplus
typedef uint32_t FfiConstraint;
#endif // __cplusplus

enum FfiSpacing
#ifdef __cplusplus
  : uint32_t
#endif // __cplusplus
 {
  Space = 0,
  Overlap = 1,
};
#ifndef __cplusplus
typedef uint32_t FfiSpacing;
#endif // __cplusplus

enum FfiClearType
#ifdef __cplusplus
  : uint32_t
#endif // __cplusplus
 {
  All = 0,
  AfterCursor = 1,
  BeforeCursor = 2,
  CurrentLine = 3,
  UntilNewLine = 4,
};
#ifndef __cplusplus
typedef uint32_t FfiClearType;
#endif // __cplusplus

enum FfiViewport
#ifdef __cplusplus
  : uint32_t
#endif // __cplusplus
 {
  Fullscreen = 0,
  Inline = 1,
  Fixed = 2,
};
#ifndef __cplusplus
typedef uint32_t FfiViewport;
#endif // __cplusplus

typedef struct FfiU16Slice {
  const uint16_t *ptr;
  size_t len;
} FfiU16Slice;

typedef struct FfiDrawCmd {
  uint32_t kind;
  const void *handle;
  FfiRect rect;
} FfiDrawCmd;

typedef struct FfiCellInfo {
  uint32_t ch;
  uint32_t fg;
  uint32_t bg;
  uint16_t mods;
} FfiCellInfo;

typedef struct FfiStr {
  const uint8_t *ptr;
  size_t len;
} FfiStr;

typedef struct FfiStyle {
  uint32_t fg;
  uint32_t bg;
  uint16_t mods;
} FfiStyle;

typedef struct FfiSpan {
  const char *text_utf8;
  struct FfiStyle style;
} FfiSpan;

typedef struct FfiLineSpans {
  const struct FfiSpan *spans;
  size_t len;
} FfiLineSpans;

typedef struct FfiChartDatasetSpec {
  const char *name_utf8;
  const double *points_xy;
  size_t len_pairs;
  struct FfiStyle style;
  uint32_t kind;
} FfiChartDatasetSpec;

typedef struct FfiKeyEvent {
  uint32_t code;
  uint32_t ch;
  uint8_t mods;
} FfiKeyEvent;

typedef struct FfiEvent {
  uint32_t kind;
  struct FfiKeyEvent key;
  uint16_t width;
  uint16_t height;
  uint16_t mouse_x;
  uint16_t mouse_y;
  uint32_t mouse_kind;
  uint32_t mouse_btn;
  uint8_t mouse_mods;
} FfiEvent;

typedef struct FfiCellLines {
  const struct FfiLineSpans *lines;
  size_t len;
} FfiCellLines;

typedef struct FfiRowCellsLines {
  const struct FfiCellLines *cells;
  size_t len;
} FfiRowCellsLines;

#ifdef __cplusplus
extern "C" {
#endif // __cplusplus

struct FfiU16Slice ratatui_symbols_get_braille_dots_flat(void);

uint32_t ratatui_color_rgb(uint8_t r, uint8_t g, uint8_t b);

uint32_t ratatui_color_indexed(uint8_t index);

bool ratatui_ffi_version(uint32_t *out_major, uint32_t *out_minor, uint32_t *out_patch);

uint32_t ratatui_ffi_feature_bits(void);

void ratatui_string_free(char *ptr);

bool ratatui_terminal_draw_frame(FfiTerminal *term, const struct FfiDrawCmd *cmds, size_t len);

void ratatui_inject_resize(uint16_t width, uint16_t height);

bool ratatui_headless_render_frame(uint16_t width,
                                   uint16_t height,
                                   const struct FfiDrawCmd *cmds,
                                   size_t len,
                                   char **out_text_utf8);

bool ratatui_headless_render_frame_styles(uint16_t width,
                                          uint16_t height,
                                          const struct FfiDrawCmd *cmds,
                                          size_t len,
                                          char **out_text_utf8);

bool ratatui_headless_render_frame_styles_ex(uint16_t width,
                                             uint16_t height,
                                             const struct FfiDrawCmd *cmds,
                                             size_t len,
                                             char **out_text_utf8);

size_t ratatui_headless_render_frame_cells(uint16_t width,
                                           uint16_t height,
                                           const struct FfiDrawCmd *cmds,
                                           size_t len,
                                           struct FfiCellInfo *out_cells,
                                           size_t cap);

#if defined(RATATUI_FFI_SAFETY)
void ratatui_ffi_set_safety(bool enabled);
#endif

#if defined(RATATUI_FFI_SAFETY)
struct FfiStr ratatui_ffi_last_error(void);
#endif

#if defined(RATATUI_FFI_SAFETY)
void ratatui_ffi_clear_last_error(void);
#endif

#if defined(RATATUI_FFI_SAFETY)
void ratatui_ffi_set_caps(uint16_t max_width,
                          uint16_t max_height,
                          uint32_t max_area,
                          uint32_t max_text_len,
                          uint32_t max_batch_items);
#endif

FfiTerminal *ratatui_init_terminal(void);

void ratatui_terminal_clear(FfiTerminal *term);

void ratatui_terminal_free(FfiTerminal *term);

FfiBarChart *ratatui_barchart_new(void);

void ratatui_barchart_free(FfiBarChart *b);

void ratatui_barchart_set_values(FfiBarChart *b, const uint64_t *values, size_t len);

void ratatui_barchart_set_labels(FfiBarChart *b, const char *tsv_utf8);

void ratatui_barchart_set_labels_spans(FfiBarChart *b,
                                       const struct FfiLineSpans *lines,
                                       size_t len);

void ratatui_barchart_set_bar_width(FfiBarChart *b, uint16_t width);

void ratatui_barchart_set_bar_gap(FfiBarChart *b, uint16_t gap);

void ratatui_barchart_set_styles(FfiBarChart *b,
                                 struct FfiStyle bar,
                                 struct FfiStyle value,
                                 struct FfiStyle label);

bool ratatui_terminal_draw_barchart_in(FfiTerminal *term, const FfiBarChart *b, FfiRect rect);

bool ratatui_headless_render_barchart(uint16_t width,
                                      uint16_t height,
                                      const FfiBarChart *b,
                                      char **out_text_utf8);

void ratatui_chart_set_labels_alignment(FfiChart *c, uint32_t x_align, uint32_t y_align);

FfiCanvas *ratatui_canvas_new(double x_min, double x_max, double y_min, double y_max);

void ratatui_canvas_free(FfiCanvas *c);

void ratatui_canvas_set_bounds(FfiCanvas *c,
                               double x_min,
                               double x_max,
                               double y_min,
                               double y_max);

void ratatui_canvas_set_background_color(FfiCanvas *c, uint32_t color);

void ratatui_canvas_set_block_adv(FfiCanvas *c,
                                  uint8_t borders_bits,
                                  uint32_t border_type,
                                  uint16_t pad_l,
                                  uint16_t pad_t,
                                  uint16_t pad_r,
                                  uint16_t pad_b,
                                  const struct FfiSpan *title_spans,
                                  size_t title_len);

void ratatui_canvas_set_marker(FfiCanvas *c, uint32_t marker);

void ratatui_canvas_add_line(FfiCanvas *c,
                             double x1,
                             double y1,
                             double x2,
                             double y2,
                             struct FfiStyle style);

void ratatui_canvas_add_rect(FfiCanvas *c,
                             double x,
                             double y,
                             double w,
                             double h,
                             struct FfiStyle style,
                             bool filled);

void ratatui_canvas_add_points(FfiCanvas *c,
                               const double *points_xy,
                               size_t len_pairs,
                               struct FfiStyle style,
                               uint32_t marker);

bool ratatui_terminal_draw_canvas_in(FfiTerminal *term, const FfiCanvas *c, FfiRect rect);

bool ratatui_headless_render_canvas(uint16_t width,
                                    uint16_t height,
                                    const FfiCanvas *c,
                                    char **out_text_utf8);

FfiChart *ratatui_chart_new(void);

void ratatui_chart_free(FfiChart *c);

void ratatui_chart_add_line(FfiChart *c,
                            const char *name_utf8,
                            const double *points_xy,
                            size_t len_pairs,
                            struct FfiStyle style);

void ratatui_chart_add_dataset_with_type(FfiChart *c,
                                         const char *name_utf8,
                                         const double *points_xy,
                                         size_t len_pairs,
                                         struct FfiStyle style,
                                         uint32_t kind);

void ratatui_chart_add_datasets(FfiChart *c, const struct FfiChartDatasetSpec *specs, size_t len);

void ratatui_chart_set_axes_titles(FfiChart *c, const char *x_utf8, const char *y_utf8);

void ratatui_chart_set_bounds(FfiChart *c, double x_min, double x_max, double y_min, double y_max);

void ratatui_chart_set_legend_position(FfiChart *c, uint32_t pos);

void ratatui_chart_set_hidden_legend_constraints(FfiChart *c,
                                                 const uint32_t *kinds2,
                                                 const uint16_t *values2);

void ratatui_chart_set_axis_styles(FfiChart *c, struct FfiStyle x_style, struct FfiStyle y_style);

void ratatui_chart_set_x_labels_spans(FfiChart *c, const struct FfiLineSpans *labels, size_t len);

void ratatui_chart_set_y_labels_spans(FfiChart *c, const struct FfiLineSpans *labels, size_t len);

bool ratatui_terminal_draw_chart_in(FfiTerminal *term, const FfiChart *c, FfiRect rect);

bool ratatui_headless_render_chart(uint16_t width,
                                   uint16_t height,
                                   const FfiChart *c,
                                   char **out_text_utf8);

bool ratatui_clear_in(FfiTerminal *term, FfiRect rect);

bool ratatui_headless_render_clear(uint16_t width, uint16_t height, char **out_text_utf8);

FfiGauge *ratatui_gauge_new(void);

void ratatui_gauge_free(FfiGauge *g);

void ratatui_gauge_set_ratio(FfiGauge *g, float ratio);

void ratatui_gauge_set_label(FfiGauge *g, const char *label);

void ratatui_gauge_set_label_spans(FfiGauge *g, const struct FfiSpan *spans, size_t len);

void ratatui_gauge_set_styles(FfiGauge *g,
                              struct FfiStyle style,
                              struct FfiStyle label_style,
                              struct FfiStyle gauge_style);

bool ratatui_terminal_draw_gauge_in(FfiTerminal *term, const FfiGauge *g, FfiRect rect);

bool ratatui_headless_render_gauge(uint16_t width,
                                   uint16_t height,
                                   const FfiGauge *g,
                                   char **out_text_utf8);

FfiLineGauge *ratatui_linegauge_new(void);

void ratatui_linegauge_free(FfiLineGauge *g);

void ratatui_linegauge_set_ratio(FfiLineGauge *g, float ratio);

void ratatui_linegauge_set_label(FfiLineGauge *g, const char *label_utf8);

void ratatui_linegauge_set_label_spans(FfiLineGauge *g, const struct FfiSpan *spans, size_t len);

bool ratatui_terminal_draw_linegauge_in(FfiTerminal *term, const FfiLineGauge *g, FfiRect rect);

bool ratatui_headless_render_linegauge(uint16_t width,
                                       uint16_t height,
                                       const FfiLineGauge *g,
                                       char **out_text_utf8);

bool ratatui_terminal_size(uint16_t *out_width, uint16_t *out_height);

bool ratatui_terminal_set_cursor_position(FfiTerminal *term, uint16_t x, uint16_t y);

bool ratatui_terminal_show_cursor(FfiTerminal *term, bool show);

bool ratatui_terminal_enable_raw(FfiTerminal *term);

bool ratatui_terminal_disable_raw(FfiTerminal *term);

bool ratatui_terminal_enter_alt(FfiTerminal *term);

bool ratatui_terminal_leave_alt(FfiTerminal *term);

bool ratatui_terminal_get_cursor_position(FfiTerminal *term, uint16_t *out_x, uint16_t *out_y);

bool ratatui_terminal_get_viewport_area(FfiTerminal *term, FfiRect *out_rect);

size_t ratatui_layout_split_ex(uint16_t width,
                               uint16_t height,
                               uint32_t dir,
                               const uint32_t *kinds,
                               const uint16_t *values,
                               size_t len,
                               uint16_t spacing,
                               uint16_t margin_l,
                               uint16_t margin_t,
                               uint16_t margin_r,
                               uint16_t margin_b,
                               FfiRect *out_rects,
                               size_t out_cap);

size_t ratatui_layout_split_ex2(uint16_t width,
                                uint16_t height,
                                uint32_t dir,
                                const uint32_t *kinds,
                                const uint16_t *values_a,
                                const uint16_t *values_b,
                                size_t len,
                                uint16_t spacing,
                                uint16_t margin_l,
                                uint16_t margin_t,
                                uint16_t margin_r,
                                uint16_t margin_b,
                                FfiRect *out_rects,
                                size_t out_cap);

size_t ratatui_layout_split(uint16_t width,
                            uint16_t height,
                            uint32_t dir,
                            const uint32_t *kinds,
                            const uint16_t *values,
                            size_t len,
                            uint16_t margin_l,
                            uint16_t margin_t,
                            uint16_t margin_r,
                            uint16_t margin_b,
                            FfiRect *out_rects,
                            size_t out_cap);

bool ratatui_next_event(uint64_t timeout_ms, struct FfiEvent *out_event);

void ratatui_inject_key(uint32_t code, uint32_t ch, uint8_t mods);

void ratatui_inject_mouse(uint32_t kind, uint32_t btn, uint16_t x, uint16_t y, uint8_t mods);

bool ratatui_headless_render_list(uint16_t width,
                                  uint16_t height,
                                  const FfiList *lst,
                                  char **out_text_utf8);

FfiList *ratatui_list_new(void);

void ratatui_list_free(FfiList *lst);

FfiListState *ratatui_list_state_new(void);

void ratatui_list_state_free(FfiListState *st);

void ratatui_list_state_set_offset(FfiListState *st, size_t offset);

bool ratatui_terminal_draw_list_state_in(FfiTerminal *term,
                                         const FfiList *lst,
                                         FfiRect rect,
                                         const FfiListState *st);

bool ratatui_headless_render_list_state(uint16_t width,
                                        uint16_t height,
                                        const FfiList *lst,
                                        const FfiListState *st,
                                        char **out_text_utf8);

void ratatui_list_append_item(FfiList *lst, const char *text_utf8, struct FfiStyle style);

void ratatui_list_append_item_spans(FfiList *lst, const struct FfiSpan *spans, size_t len);

void ratatui_list_append_items_spans(FfiList *lst, const struct FfiLineSpans *items, size_t len);

void ratatui_list_set_highlight_symbol(FfiList *lst, const char *sym_utf8);

void ratatui_list_set_direction(FfiList *lst, uint32_t dir);

void ratatui_list_set_scroll_offset(FfiList *lst, size_t offset);

void ratatui_list_set_highlight_spacing(FfiList *lst, uint32_t spacing);

bool ratatui_terminal_draw_list_in(FfiTerminal *term, const FfiList *lst, FfiRect rect);

bool ratatui_ratatuilogo_draw_in(FfiTerminal *term, FfiRect rect);

bool ratatui_headless_render_ratatuilogo(uint16_t width, uint16_t height, char **out_text_utf8);

bool ratatui_ratatuilogo_draw_sized_in(FfiTerminal *term, FfiRect rect, uint32_t size);

bool ratatui_headless_render_ratatuilogo_sized(uint16_t width,
                                               uint16_t height,
                                               uint32_t size,
                                               char **out_text_utf8);

bool ratatui_headless_render_paragraph(uint16_t width,
                                       uint16_t height,
                                       const FfiParagraph *para,
                                       char **out_text_utf8);

FfiParagraph *ratatui_paragraph_new(const char *text_utf8);

FfiParagraph *ratatui_paragraph_new_empty(void);

void ratatui_paragraph_append_span(FfiParagraph *para,
                                   const char *text_utf8,
                                   struct FfiStyle style);

void ratatui_paragraph_append_spans(FfiParagraph *para, const struct FfiSpan *spans, size_t len);

void ratatui_paragraph_append_line_spans(FfiParagraph *para,
                                         const struct FfiSpan *spans,
                                         size_t len);

void ratatui_paragraph_append_lines_spans(FfiParagraph *para,
                                          const struct FfiLineSpans *lines,
                                          size_t len);

void ratatui_paragraph_line_break(FfiParagraph *para);

void ratatui_paragraph_set_alignment(FfiParagraph *para, uint32_t align);

void ratatui_paragraph_set_wrap(FfiParagraph *para, bool trim);

void ratatui_paragraph_set_scroll(FfiParagraph *para, uint16_t x, uint16_t y);

void ratatui_paragraph_free(FfiParagraph *para);

void ratatui_paragraph_append_line(FfiParagraph *para,
                                   const char *text_utf8,
                                   struct FfiStyle style);

bool ratatui_terminal_draw_paragraph(FfiTerminal *term, const FfiParagraph *para);

bool ratatui_terminal_draw_paragraph_in(FfiTerminal *term, const FfiParagraph *para, FfiRect rect);

bool ratatui_terminal_set_viewport_area(FfiTerminal *term, FfiRect rect);

#if defined(RATATUI_FFI_SCROLLBAR)
FfiScrollbar *ratatui_scrollbar_new(void);
#endif

#if defined(RATATUI_FFI_SCROLLBAR)
void ratatui_scrollbar_free(FfiScrollbar *s);
#endif

#if defined(RATATUI_FFI_SCROLLBAR)
void ratatui_scrollbar_configure(FfiScrollbar *s,
                                 uint32_t orient,
                                 uint16_t position,
                                 uint16_t content_len,
                                 uint16_t viewport_len);
#endif

#if defined(RATATUI_FFI_SCROLLBAR)
void ratatui_scrollbar_set_orientation_side(FfiScrollbar *s, uint32_t side);
#endif

#if defined(RATATUI_FFI_SCROLLBAR)
bool ratatui_terminal_draw_scrollbar_in(FfiTerminal *term, const FfiScrollbar *s, FfiRect rect);
#endif

#if defined(RATATUI_FFI_SCROLLBAR)
bool ratatui_headless_render_scrollbar(uint16_t width,
                                       uint16_t height,
                                       const FfiScrollbar *s,
                                       char **out_text_utf8);
#endif

FfiSparkline *ratatui_sparkline_new(void);

void ratatui_sparkline_free(FfiSparkline *s);

void ratatui_sparkline_set_values(FfiSparkline *s, const uint64_t *values, size_t len);

void ratatui_sparkline_set_max(FfiSparkline *s, uint64_t max);

bool ratatui_terminal_draw_sparkline_in(FfiTerminal *term, const FfiSparkline *s, FfiRect rect);

bool ratatui_headless_render_sparkline(uint16_t width,
                                       uint16_t height,
                                       const FfiSparkline *s,
                                       char **out_text_utf8);

bool ratatui_headless_render_table(uint16_t width,
                                   uint16_t height,
                                   const FfiTable *tbl,
                                   char **out_text_utf8);

FfiTable *ratatui_table_new(void);

void ratatui_table_free(FfiTable *tbl);

FfiTableState *ratatui_table_state_new(void);

void ratatui_table_state_free(FfiTableState *st);

void ratatui_table_state_set_offset(FfiTableState *st, size_t offset);

bool ratatui_terminal_draw_table_state_in(FfiTerminal *term,
                                          const FfiTable *tbl,
                                          FfiRect rect,
                                          const FfiTableState *st);

void ratatui_table_set_headers(FfiTable *tbl, const char *tsv_utf8);

void ratatui_table_set_headers_spans(FfiTable *tbl, const struct FfiSpan *spans, size_t len);

void ratatui_table_append_row(FfiTable *tbl, const char *tsv_utf8);

void ratatui_table_append_row_spans(FfiTable *tbl, const struct FfiSpan *spans, size_t len);

void ratatui_table_append_row_cells_lines(FfiTable *tbl,
                                          const struct FfiLineSpans *cells,
                                          size_t len);

void ratatui_table_set_highlight_symbol(FfiTable *tbl, const char *sym_utf8);

void ratatui_table_set_column_highlight_style(FfiTable *tbl, struct FfiStyle style);

void ratatui_table_set_cell_highlight_style(FfiTable *tbl, struct FfiStyle style);

void ratatui_table_set_highlight_spacing(FfiTable *tbl, uint32_t spacing);

void ratatui_table_set_row_height(FfiTable *tbl, uint16_t height);

void ratatui_table_set_column_spacing(FfiTable *tbl, uint16_t spacing);

void ratatui_table_set_widths_percentages(FfiTable *tbl, const uint16_t *widths, size_t len);

void ratatui_table_set_widths(FfiTable *tbl,
                              const uint32_t *kinds,
                              const uint16_t *vals,
                              size_t len);

bool ratatui_terminal_draw_table_in(FfiTerminal *term, const FfiTable *tbl, FfiRect rect);

void ratatui_table_reserve_rows(FfiTable *tbl, size_t additional);

void ratatui_table_append_rows_cells_lines(FfiTable *tbl,
                                           const struct FfiRowCellsLines *rows,
                                           size_t row_count);

FfiTabs *ratatui_tabs_new(void);

void ratatui_tabs_free(FfiTabs *t);

void ratatui_tabs_set_titles(FfiTabs *t, const char *tsv_utf8);

void ratatui_tabs_clear_titles(FfiTabs *t);

void ratatui_tabs_add_title_spans(FfiTabs *t, const struct FfiSpan *spans, size_t len);

void ratatui_tabs_set_titles_spans(FfiTabs *t, const struct FfiLineSpans *lines, size_t len);

void ratatui_tabs_set_selected(FfiTabs *t, uint16_t selected);

void ratatui_tabs_set_styles(FfiTabs *t, struct FfiStyle unselected, struct FfiStyle selected);

void ratatui_tabs_set_divider(FfiTabs *t, const char *divider_utf8);

void ratatui_tabs_set_divider_spans(FfiTabs *t, const struct FfiSpan *spans, size_t len);

bool ratatui_terminal_draw_tabs_in(FfiTerminal *term, const FfiTabs *t, FfiRect rect);

bool ratatui_headless_render_tabs(uint16_t width,
                                  uint16_t height,
                                  const FfiTabs *t,
                                  char **out_text_utf8);

/**
 * Custom, non-upstream extension APIs for high-performance composition.
 * These are intentionally kept in a separate module so they can evolve
 * independently and be proposed upstream selectively.
 */
bool ratatui_terminal_draw_cells_in(FfiTerminal *term,
                                    const struct FfiCellInfo *cells,
                                    uint16_t width,
                                    uint16_t height,
                                    FfiRect rect);

#ifdef __cplusplus
}  // extern "C"
#endif  // __cplusplus

#endif  /* RATATUI_FFI_H */
