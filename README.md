
# Competitive Programming

This repository contains my competitive programming work, including contest submissions and practice problems.
It serves as a place to track progress, experiment with ideas, and steadily improve problem-solving and implementation skills.

## Repository Structure

- **contests/** – solutions submitted during programming contests
- **practice/** – problems solved outside contests, concept revisits, and experiments
- **templates/** – starter programs for new solutions

## Build and run

Use [Bazelisk](https://github.com/bazelbuild/bazelisk) as `bazel` to pick up the
version in `.bazelversion`. Bazel uses your local C++23 toolchain.

```sh
bazel build //...
bazel run //practice/timus:1000_a_plus_b
```

Programs read standard input by default. To run with a matching file under
`test_data/`, use the sample-input configuration. If there is no matching
file, the program still reads standard input.

```sh
bazel run --config=samples //practice/timus:1000_a_plus_b
```

Each `.cpp` in a solution package automatically gets a target named after
the file stem. For a new contest directory, copy a neighboring `BUILD.bazel`.

## Editor tooling

Run the [Hedron Compile Commands Extractor](https://github.com/hedronvision/bazel-compile-commands-extractor)
to generate `compile_commands.json` in the repository root. Rerun it when
sources or build flags change.

```sh
bazel run @hedron_compile_commands//:refresh_all
```

To include the sample runner's definitions and headers, run
`bazel run @hedron_compile_commands//:refresh_all -- --config=samples`.

## Commit Message Convention

To keep the history clear and readable, commits generally follow this format:

- **contest:** contest submissions or fixes
- **practice:** non-contest problem solving
- **repo:** repository structure or configuration changes
- **docs:** documentation updates
- **tools:** helper scripts or tooling

## Goals

- Improve algorithmic thinking
- Solve problems more efficiently under time pressure
- Write clearer and more reliable competitive programming code
- Maintain a transparent record of progress over time

## Tech Stack

- **Language:** C++23
- **Build:** Bazel

## Notes

- Some directories include short explanations or personal notes
- Not every solution is optimal; learning and iteration are intentional
- Feedback and suggestions are welcome
