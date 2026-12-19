/* identical to func_0015DD10 (matched), with its names changed by decompdecomp */

typedef struct NetCbObj {
    u8 pad0[8];
    void (*cb)(s32);
} NetCbObj;
extern s32 D_00F62520[];
void func_0015FA78(void);
void func_0015DE80(NetCbObj *obj) {
    func_0015FA78();
    if (obj->cb != NULL) {
        obj->cb(D_00F62520[0]);
    }
}
