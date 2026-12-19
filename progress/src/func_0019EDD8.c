
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { u8 pad0[0x148]; void *atexit; } Reent;
extern Reent *D_0033A9FC[];
void func_0019F1B0(Reent *);
void func_0019F210(Reent *);
void *func_001A11D0(Reent *, u32);
void *func_0019EDD8(u32 size) {
    void *ret;
    func_0019F1B0(D_0033A9FC[0]);
    ret = func_001A11D0(D_0033A9FC[0], size);
    func_0019F210(D_0033A9FC[0]);
    return ret;
}
