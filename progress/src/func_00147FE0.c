/* identical to func_00165B50 (matched), with its names changed by decompdecomp */
typedef struct {
    s32 unk0;
    s32 unk4;
    void (*unk8)(void);
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} NgPageDesc;

void func_001388F8(NgPageDesc *, s32, void (*)(void), void (*)(void), void (*)(void));
void func_00138A30(s32, NgPageDesc *);
void ovl_netgui_a_func_0015DF00(s32);
void func_0015DF10(void);
void func_0015DFD8(void);
void func_0015E168(void);
void func_00147F00(s32);

void func_00147FE0(s32 idx) {
    NgPageDesc desc;
    func_001388F8(&desc, 1, func_0015DF10, func_0015DFD8, func_0015E168);
    ovl_netgui_a_func_0015DF00(idx);
    desc.unk8 = (void (*)(void))func_00147F00;
    func_00138A30(0, &desc);
}
