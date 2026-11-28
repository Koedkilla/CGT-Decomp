typedef struct {
    u8 pad0[0x10];
    u8 unk10[0x40];
    u16 unk50;
    u16 unk52;
} NgRes_001251C0;

typedef struct {
    u8 pad0[0x40];
    s16 unk40;
    s16 unk42;
} NgObj_001000B0;

s32 D_006236BC;

NgRes_001251C0 *func_001251C0(s32 id);
void ovl_netgui_a_func_0019CDB0(NgObj_001000B0 *obj, void *src);

s32 func_001000B0(NgObj_001000B0 *arg0)
{
    NgRes_001251C0 *res;

    res = func_001251C0(D_006236BC);
    if (res == NULL) {
        return -1;
    }
    ovl_netgui_a_func_0019CDB0(arg0, res->unk10);
    arg0->unk40 = res->unk50 << 4;
    arg0->unk42 = res->unk52 << 4;
    return 0;
}
