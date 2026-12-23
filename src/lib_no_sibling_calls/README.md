Library functions built with `-fno-optimize-sibling-calls`, probably the library's real setting: with it, a call at the end of
a function stays a call and does not become a jump.

Evidence: none of the 41 functions from 003A1D40 up to 003A4700 ends with a jump to another function, although ten end with
a call. The ranges before and after it do contain such jumps. These eight match with the option and not without it.
