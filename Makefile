LLVM_HEADERS_PATH = $(PWD)/vendor/llvm-headers
LLVM_GENERATED_HEADERS_PATH = $(PWD)/vendor/llvm-generated-headers

.PHONY: build clean

build:
	SWIFT_LLVM_BINDINGS_PATH_TO_LLVM_HEADERS=$(LLVM_HEADERS_PATH) \
	SWIFT_LLVM_BINDINGS_PATH_TO_LLVM_GENERATED_HEADERS=$(LLVM_GENERATED_HEADERS_PATH) \
	swift build

clean:
	swift package clean
	rm -rf .build
