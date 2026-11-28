/* identical to func_0019BDD0 (matched), with its names changed by decompdecomp */
typedef struct Obj62CDE0 {
    u8 data[0x118];
} Obj62CDE0;

typedef struct VtblEntry {
    s16 delta;
    s16 index;
    s32 (*pfn)(void *);
} VtblEntry;

typedef struct Obj55F9CC {
    u8 pad0[0x4978];
    VtblEntry *vtbl;
} Obj55F9CC;

extern Obj62CDE0 D_007A66A8;
extern Obj55F9CC *D_0055F9CC[];
extern s32 D_00552068[];

void func_0042A890(Obj62CDE0 *, s32);
s32 func_001B2F48(Obj62CDE0 *);
void func_00101970(s32, s32);
void ovl_netgui_a_func_00101938(s32, s32);
void func_001F7370(s32);

void func_00429420(s32 arg0) {
    func_0042A890(&D_007A66A8, arg0);
}

s32 func_0019BDF8(void) {
    return func_001B2F48(&D_007A66A8) == 1;
}

s32 func_0019BE48(void) {
    Obj55F9CC *o = D_0055F9CC[0];
    s32 ret;

    if (o == NULL) {
        ret = 0;
    } else {
        ret = o->vtbl[76].pfn((u8 *)o + o->vtbl[76].delta);
    }
    return ret;
}

void func_0019BE88(void) {
    func_00101970(D_00552068[0], 1);
    ovl_netgui_a_func_00101938(D_00552068[0], 1);
    func_001F7370(0);
}
