void func_004385C8(int a, int b) {
    int idx;
    u8 v = 0x88;
    idx = (a >> 1) & 0x1FFFFFF;
    if ((idx >> 0x18) == 0x41) {
        if (!b)
            return;
        v = (b & 0x3) << 0x18;
    }
    else {
        idx = (idx & 0xFFFFFF) ^ 0x80;
        v = (b & 0x3) << 0x18;
    }
    (void)v;
}
