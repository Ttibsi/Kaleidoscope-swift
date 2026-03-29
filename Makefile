
all:
	swiftc src/main.swift -module-link-name LLVM_C `./llvm-project/build/bin/llvm-config --libs interpreter` -L ./llvm-project/build/lib -lstdc++ -lcurses -lm -I ./llvm-project/llvm/include -I ./llvm-project/build/include -Xcc -D__STDC_CONSTANT_MACROS -Xcc -D__STDC_LIMIT_MACROS -Xcc -D__STDC_FORMAT_MACROS

