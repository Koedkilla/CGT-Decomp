s32 func_004C7960(const u8 *);
s32 func_004C6038(s8 *arg0) {
    s32 count = func_004C7960((const u8 *)arg0) * 8;
    s32 acc = 1;
    s32 mask = 1;
    if (count > 0) {
        s32 left = count;
        s8 *p = arg0;
        do {
            s32 b31 = 1;
            s32 b21 = 1;
            s32 b2 = 1;
            s32 b1 = 1;
            s32 inbit = 1;
            if ((acc & 0x80000000) == 0) b31 = 0;
            if ((acc & 0x00200000) == 0) b21 = 0;
            b31 ^= b21;
            if ((acc & 2) == 0) b2 = 0;
            b2 ^= b31;
            if ((acc & 1) == 0) b1 = 0;
            b1 ^= b2;
            if ((*p & mask) == 0) inbit = 0;
            inbit ^= b1;
            acc = (acc << 1) | inbit;
            mask = (mask << 1) & 0xFF;
            if (mask == 0) {
                p++;
                mask = 1;
            }
            left--;
        } while (left != 0);
    }
    return acc;
}

extern u8 D_00618839[];
s32 func_004C6360(u8 *arg0) {
    s32 value = 0;
    volatile u8 *p = arg0;
    u8 c;
    if (*p == 0) return 0;
    c = *p;
    do {
        value = (value * 0x10) + ((D_00618839[c] & 1) ? (c + 0x20) : c);
        {
            u32 overflow = value & 0xF0000000;
            if (overflow != 0) value = (value ^ (overflow >> 24)) & 0x0FFFFFFF;
        }
        p++;
        c = *p;
    } while (c != 0);
    return value;
}
