all:
	mkdir -p build
	gcc src/main.c -o build/raft -Iratatui-ffi/include -L ratatui-ffi/target/release -lratatui_ffi
	LD_LIBRARY_PATH=ratatui-ffi/target/release ./build/raft