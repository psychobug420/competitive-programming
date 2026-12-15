"""Registers each standalone C++ solution in a Bazel package."""

load("@rules_cc//cc:cc_binary.bzl", "cc_binary")

def solutions():
    """Creates one C++23 binary per .cpp file in the calling package."""
    for source in native.glob(["*.cpp"]):
        name = source[:-4]
        cc_binary(
            name = name,
            srcs = [source],
            copts = select({
                "@platforms//os:windows": ["/std:c++latest"],
                "//conditions:default": ["-std=c++23"],
            }),
            local_defines = select({
                "//utils:sample_input": [
                    "COMPETITIVE_DEBUG",
                    'TEST_DATA_FILE=\\\"{}/test_data/{}.txt\\\"'.format(native.package_name(), name),
                ],
                "//conditions:default": [],
            }),
            deps = select({
                "//utils:sample_input": ["//utils:test_runner"],
                "//conditions:default": [],
            }) + select({
                "@platforms//os:macos": ["//utils:compat_headers"],
                "@platforms//os:windows": ["//utils:compat_headers"],
                "//conditions:default": [],
            }),
        )
