typedef struct {
    u8 data[0x50];
} Desc398;

typedef struct {
    u8 pad0[0x48];
    void *items[0x100];
    u8 pad448[0x10];
    u32 count;
} Registry398;

extern Registry398 D_00652660;

Desc398 *func_0054CCD0(Desc398 *);
void func_003962F8(Desc398 *, void *);
void *func_003A7920(Desc398 *);

u32 func_00398C08(void *arg0) {
    Registry398 *reg = &D_00652660;
    Desc398 desc;
    void *obj;
    u32 idx;

    func_0054CCD0(&desc);
    if (reg->count < 0x100) {
        func_003962F8(&desc, arg0);
        obj = func_003A7920(&desc);
        if (obj != NULL) {
            idx = reg->count;
            reg->items[idx] = obj;
            reg->count++;
            return idx;
        }
    }
    return 0xFFFFFFFF;
}
