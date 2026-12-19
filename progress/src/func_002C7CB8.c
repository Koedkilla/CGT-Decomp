
void func_002C7AD8(void *, void *, u32);
void func_002C7BC8(void *, void *, s32);
void func_004C7374(void *, s32, s32);
extern u8 D_005FE2A0[];
void func_002C7CB8(void *out, void *ctx) {
    u8 buffer[8];
    u32 temp;
    u32 len;
    func_002C7AD8(buffer, (u8 *)ctx + 0x10, 8);
    temp = (*(u32 *)((u8 *)ctx + 0x10) >> 3) & 0x3F;
    if (temp < 0x38) {
        len = 0x38 - temp;
    } else {
        len = 0x78 - temp;
    }
    func_002C7BC8(ctx, D_005FE2A0, len);
    func_002C7BC8(ctx, buffer, 8);
    func_002C7AD8(out, ctx, 0x10);
    func_004C7374(ctx, 0, 0x58);
}
