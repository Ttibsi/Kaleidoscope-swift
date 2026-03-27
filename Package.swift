// swift-tools-version: 6.0
// The swift-tools-version declares the minimum version of Swift required to build this package.

import PackageDescription

let package = Package(
    name: "kaleidoscope",
    dependencies: [
        .package(path: "../swift-llvm-bindings")
    ],
    targets: [
        .executableTarget(
            name: "kaleidoscope",
            dependencies: [
                .product(name: "SwiftLLVM_Utils", package: "swift-llvm-bindings")

            ],
            swiftSettings: [
                .unsafeFlags(["-suppress-warnings"], .when(configuration: .debug))
            ]
        )
    ]
)

