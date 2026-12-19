/* identical to func_0015CB70 (matched), with its names changed by decompdecomp */
typedef struct {
    char pad0[8];
    void (*unk8)(s32);
    char padC[0xC];
    s32 (*unk18)(void *);
} NetTask;
extern s32 D_00F60F88;
extern void func_0015FA78(void);
void func_0015CC80(NetTask *arg0) {
    func_0015FA78();
    if (arg0->unk8 != 0) {
        arg0->unk8(D_00F60F88);
    }
}
