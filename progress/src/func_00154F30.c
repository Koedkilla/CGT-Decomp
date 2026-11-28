typedef struct {
    u8 pad0[0x204];
    char s204[0x100];
    char s304[0x100];
    char s404[0x100];
    s32 x504;
    s32 x508;
    s32 x50C;
} NetEntry;

extern s32 D_003252C4;
extern NetEntry D_003252C8[];
extern NetEntry D_00326C18;

void ovl_netgui_a_func_0019CDB0(char *, char *);
void func_0013E370(s32, s32);

void func_00154F30(void)
{
    D_003252C8[D_003252C4].x504 = D_00326C18.x504;
    D_003252C8[D_003252C4].x508 = D_00326C18.x508;
    D_003252C8[D_003252C4].x50C = D_00326C18.x50C;
    ovl_netgui_a_func_0019CDB0(D_003252C8[D_003252C4].s304, D_00326C18.s304);
    ovl_netgui_a_func_0019CDB0(D_003252C8[D_003252C4].s404, D_00326C18.s404);
    ovl_netgui_a_func_0019CDB0(D_003252C8[D_003252C4].s204, D_00326C18.s204);
    func_0013E370(6, -1);
}
