/* identical to func_0019F210 (matched), with its names changed by decompdecomp */

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;
struct _atexit { struct _atexit *_next; s32 _ind; void (*_fns[32])(void); };
typedef struct { u8 pad0[0x148]; struct _atexit *_atexit; struct _atexit _atexit0; } Reent;
extern Reent *D_0033A9FC[];
void func_0019F1B0(Reent *);
void func_004CA5D0(Reent *);
void func_001A1900(Reent *, void *);
void *func_001A1D68(Reent *, u32, u32);
void func_0019EE28(void *ptr) {
    func_0019F1B0(D_0033A9FC[0]);
    func_001A1900(D_0033A9FC[0], ptr);
    func_004CA5D0(D_0033A9FC[0]);
}
extern s32 D_0033AD60;
extern s32 D_0033AD64;
extern s32 D_0033B2C0;
s32 func_001A54D0(void);
s32 ovl_netgui_a_func_001A5620(s32);
void func_0019F1B0(Reent *r) {
    s32 id = func_001A54D0();
    if (D_0033AD60 == id) {
        D_0033AD64++;
    } else {
        ovl_netgui_a_func_001A5620(D_0033B2C0);
        D_0033AD60 = id;
        D_0033AD64++;
    }
}
void func_004D5300(s32);
void func_004CA5D0(Reent *r) {
    if (--D_0033AD64 == 0) {
        D_0033AD60 = -1;
        func_004D5300(D_0033B2C0);
    }
}
void *func_0019FC58(u32 arg0, u32 arg1) {
    void *ret;
    func_0019F1B0(D_0033A9FC[0]);
    ret = func_001A1D68(D_0033A9FC[0], arg0, arg1);
    func_004CA5D0(D_0033A9FC[0]);
    return ret;
}
