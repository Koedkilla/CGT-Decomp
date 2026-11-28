# Third-Party Notices

This project uses or references the following third-party software and resources. Each is used under its respective license.

## Decompilation Tooling

| Tool | License | URL |
| --- | --- | --- |
| splat | MIT | https://github.com/ethteck/splat |
| spimdisasm | MIT | https://github.com/Decompollaborate/spimdisasm |
| rabbitizer | MIT | https://github.com/Decompollaborate/rabbitizer |
| m2c | MIT | https://github.com/matt-kempster/m2c |
| asm-differ | MIT | https://github.com/simonlindholm/asm-differ |
| decomp-permuter | MIT | https://github.com/simonlindholm/decomp-permuter |
| objdiff | MIT | https://github.com/encounter/objdiff |
| decompdecomp | — | https://github.com/n-delic/decompdecomp |
| pyelftools | Public Domain | https://github.com/eliben/pyelftools |

## Reconstructed Library Code

This project may contain reconstructed implementations of standard C library functions (`libc`) or compiler support routines (`libgcc`) that were statically linked into the retail binary. These reconstructions are original clean-room work but may resemble upstream GCC/newlib code due to the nature of standard library functions.

- **GCC / libgcc** — GNU General Public License (with runtime library exception)
- **newlib** — Various permissive licenses (BSD, MIT, public domain)

## Community References

This project's repository conventions are adapted from the [OpenRAC](https://github.com/OpenRAC) organization's decompilation projects, which are licensed under GPL-3.0.
