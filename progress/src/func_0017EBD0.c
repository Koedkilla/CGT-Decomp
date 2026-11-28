/* Net GUI overlay: forward the widget's handle at +0x8A0.
 * The do/while(0) (a macro body in the original, presumably) is what keeps this
 * a plain call with a frame instead of a sibling jump; with it the same C
 * builds identically with both compilers used for these addresses. */
void func_001742B8(s32);

void func_0017EBD0(u8 *self) {
    do {
        func_001742B8(*(s32 *)(self + 0x8A0));
    } while (0);
}
