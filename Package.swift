// swift-tools-version:6.0
import PackageDescription

let package = Package(
    name: "Kaleidoscope",
    targets: [
        .executableTarget(
            name: "main",
            dependencies: [],
            path: "src",
            sources: ["main.swift"],
            linkerSettings: [
                .unsafeFlags([
                    "-L./llvm-project/build/lib",
                    "-lstdc++",
                    "-lcurses",
                    "-lm",
                ]),
                .linkedLibrary("LLVM_C"),
            ],
            cSettings: [
                .define("__STDC_CONSTANT_MACROS"),
                .define("__STDC_LIMIT_MACROS"),
                .define("__STDC_FORMAT_MACROS"),
                .headerSearchPath("./llvm-project/llvm/include"),
                .headerSearchPath("./llvm-project/build/include"),
            ],
            swiftSettings: [
                .unsafeFlags(["-suppress-warnings"], .when(configuration: .debug)),
            ],
        )
    ]
)

