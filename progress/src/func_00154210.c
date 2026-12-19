typedef struct { s32 type; s32 unk4; u8 *unk8; } NgEvent;
extern u8 D_F604C8[];
extern u8 D_00326E0C[];
void func_0012AB70(s32, void *, s32);
void ovl_netgui_a_func_0019CDB0(void *, void *);
void func_00153F40(void);
void func_00154130(void);
void func_00154210(s32 arg0, s32 arg1, NgEvent *ev)
{
    if (ev->type == 0x12)
        goto init;
    if (ev->type != 0x13)
        return;
    {
        u8 ch = *ev->unk8;
        if ((u32)(ch - 0x20) < 0x5F)
            return;
        if (ch == 9)
            func_00154130();
        ev->unk4 = 0;
        return;
    }
init:
    func_0012AB70(arg0, D_F604C8, 0x258);
    ovl_netgui_a_func_0019CDB0(D_00326E0C + 0x10, D_F604C8);
    func_00153F40();
}
