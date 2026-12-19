typedef struct S_func_001452C8_arg0 {
    u8 pad0[8];
    s32 unk_08;
} S_func_001452C8_arg0;
extern s32 D_00F5A230;
extern char func_0032DE18[];
extern char func_00330398[];
extern char func_00325060[];
s32 func_0013C418(s32);
s32 func_001350C8(s32, s32, s32, s32, s32, s32);
void func_00158880(s32);
s32 func_001452C8(S_func_001452C8_arg0 *arg0)
{
    s32 item = D_00F5A230;
    s32 mode;
    if (item == 0)
        goto failure;
    mode = arg0->unk_08;
    if ((*(s32 *)(func_0032DE18 + 0xD80))-- > 0)
        goto failure;
    *(s32 *)(func_00325060 + 0x24) = item;
    if (mode == 0 && *(s32 *)(func_00330398 + 0x32C) == 2) {
        func_001350C8(0, 0x1F4, 0xFA, func_0013C418(0x70), 0, *(s32 *)(func_00325060 + 0x24));
        return 1;
    }
    func_00158880(*(s32 *)(func_00325060 + 0x24));
    return 1;
failure:
    return 0;
}
