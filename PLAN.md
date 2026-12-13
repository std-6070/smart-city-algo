# Plan

The `src/main` file will display a menu that user can select from. Based
on the selection, `src/main` will execute a command corresponding ti that input.

Each command is a class implementing the `ICommnad` interface found in `src/command.h`,
and overrides the `exec()` function.

Each `exec` should receive that input from user, call the module with that input, and print appropriate message
based on the result of the module.

You should implement your own module as a file in `src/` directory. The module/function takes input and produce
output. This is done so we can add tests cases with different input each time.
