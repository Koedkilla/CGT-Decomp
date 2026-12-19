
extern void func_004C5658(void *, u8 *);
extern u8 D_0055FDF0[8];
void func_0031F808(void *arg0) {
    u32 count = *(u32 *)((char *)arg0 + 0x38);
    if (count != 0) {
        u32 i = 0;
        do {
            u8 *base = *(u8 **)arg0;
            u8 *p = *(u8 **)(base + i * 8 + 4);
            u32 matched = 0;
            if (*(u16 *)p != 0) {
                do {
                    if (p[0] == D_0055FDF0[matched]) {
                        matched++;
                        if (matched == 7) {
                            *(u16 *)(p - 2) = 0;
                            func_004C5658(p - 2, p);
                            matched = 0;
                        }
                    } else {
                        matched = 0;
                    }
                    p += 2;
                } while (*(u16 *)p != 0);
            }
            i++;
        } while (i < *(u32 *)((char *)arg0 + 0x38));
    }
}
