
u16 func_0038E198(void *base, s32 which, s32 mode) {
    u8 *sub;
    if (which == 0) sub = (u8 *)base + 0x50;
    else if (which == 1) sub = (u8 *)base + 0x90;
    else return 0xFFFF;
    if (sub[0x34] == 0) return 0xFFFF;
    if (mode == 1) return *(u16 *)(sub + 0x2A);
    return *(u16 *)(sub + 0x28);
}

void func_0038E3E8(void *, s32);
void func_004BD8B8(void *);
void func_0038E5D0(void *arg0) {
    u8 *end;
    u8 *p;
    u8 *base = *(u8 **)((u8 *)arg0 + 0xC);
    if (base != NULL) {
        end = base + (*(s32 *)(base - 0x10) << 5);
        if (base != end) {
            p = end - 0x20;
            do {
                func_0038E3E8(p, 0);
                p -= 0x20;
            } while (*(u8 **)((u8 *)arg0 + 0xC) != p);
        }
        func_004BD8B8(*(u8 **)((u8 *)arg0 + 0xC) - 0x10);
        *(u8 **)((u8 *)arg0 + 0xC) = NULL;
    }
}

s32 func_0038E738(void *arg0, s32 arg1, u16 *arg2) {
    u16 i = 0;
    u16 count = 0;
    if (*(u16 *)((u8 *)arg0 + 4) != 0) {
        do {
            u16 next = i + 1;
            if (*(*(u8 **)((u8 *)arg0 + 0xC) + ((u32)i << 5)) == (u8)arg1) {
                if (arg2 != NULL) arg2[count] = i;
                count = (u16)(count + 1);
                next = i + 1;
            }
            i = next;
        } while (i < *(u16 *)((u8 *)arg0 + 4));
    }
    return count;
}
