extern s32 D_0055F9D0;
extern s32 func_00361080(s32, s32);
extern s32 func_00394728(void *);
s32 func_00164C70(void *arg0) {
    s32 mode = *(s32 *)((u8 *)arg0 + 0x444);
    switch (mode) {
    case 0: {
        s32 id = *(s32 *)((u8 *)arg0 + 0x1BC);
        if (id != -1) {
            return ~func_00361080(D_0055F9D0, id) == 0;
        }
        s32 result = 1;
        return result;
    }
    case 2: {
        void *sub = (u8 *)arg0 + 0x330;
        u32 value = *(u16 *)((u8 *)sub + 0x100);
        if ((value ^ 0xFFFFU) != 0) return 0;
        return func_00394728(sub);
    }
    default:
        return 1;
    }
}
