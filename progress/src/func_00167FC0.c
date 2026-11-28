/* Net GUI overlay (segment ovl_netgui_a): a menu page. */
extern s32 D_00F66DC8[];     /* = &D_00F66DC0[2], the page's id table */
extern s32 D_00F66DF8;
extern s32 D_00325084;       /* current selection id */
void func_00158880(s32);

void func_00167FC0(void) {
    if (D_00F66DF8 != 0) {
        D_00325084 = D_00F66DC8[1];
    } else {
        D_00325084 = D_00F66DC8[0];
    }
    func_00158880(D_00325084);
}
