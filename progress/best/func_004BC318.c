extern volatile u8 D_007F1340[64];
void func_004D89E0(volatile s32 *, u32, s32);
void func_004BC318(void) {
    volatile s32 *state = (volatile s32 *)D_007F1340;
    for (;;) {
        func_004D89E0(state, 0xD64538E3, 0);
        if (state[9] != 0) break;
        {
            s32 count = 0xFFF;
            do {
                count--;
            } while (count != -1);
        }
    }
}
