extern u32 D_00623418[3];
void func_00212460(void) {
    u32 *ptr;
    u32 fill;
    s32 count;
    ptr = D_00623418;
    fill = 0xFFFFFFFFu;
    ptr++;
    count = 1;
    do {
        *ptr = fill;
        count--;
        ptr--;
    } while (count >= 0);
}
