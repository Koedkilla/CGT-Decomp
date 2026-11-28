typedef struct {
    s32 type;
    s32 unk4;
    u8 *unk8;
} NgEvent;

extern u8 D_00F601F8[];
extern u8 D_00327128[];
void func_0012AB70(s32, u8 *, s32);
void ovl_netgui_a_func_0019CDB0(u8 *, u8 *);
void func_00153138(void);

void func_001532C0(s32 arg0, s32 arg1, NgEvent *arg2)
{
    switch (arg2->type) {
    case 0x13:
        if (*arg2->unk8 < ' ' || *arg2->unk8 > '~') {
            arg2->unk4 = 0;
        }
        break;
    case 0x12:
        func_0012AB70(arg0, D_00F601F8, 600);
        ovl_netgui_a_func_0019CDB0(D_00327128, D_00F601F8);
        func_00153138();
        break;
    }
}
