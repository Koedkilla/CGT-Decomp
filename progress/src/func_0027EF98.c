typedef struct {
    u8 pad0[0x64];
    s32 unk64;
    void *unk68;
    s32 unk6C;
    s32 unk70;
    s32 unk74;
    s32 unk78;
    s32 unk7C;
    s32 unk80;
} Obj27EC90;

extern s32 D_0062BB4C[];
void ovl_netgui_a_func_00152538(s32);

void func_0027EF98(Obj27EC90 *this)
{
    this->unk78 = 1;
    switch (this->unk6C) {
    case 1:
        ovl_netgui_a_func_00152538(1);
        break;
    case 4:
    case 5:
    case 6:
    case 13:
        ovl_netgui_a_func_00152538(4);
        break;
    case 9:
        ovl_netgui_a_func_00152538(2);
        break;
    case 7:
    case 8:
    case 10:
    case 11:
    case 14:
        if (D_0062BB4C[0] == 1) {
            ovl_netgui_a_func_00152538(7);
        } else {
            ovl_netgui_a_func_00152538(3);
        }
        break;
    case 0:
        ovl_netgui_a_func_00152538(8);
        break;
    case 15:
        break;
    }
}
