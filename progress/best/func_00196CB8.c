typedef struct {
    u32 count;
    s32 ids[32];
    s32 pad84[3];
    s32 vals[32];
} IdStack;

typedef struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x28 - 0x8];
} IdEntry;

extern IdStack D_F7D090;
extern IdEntry D_F7CA30[];

void func_00193AE0(s32);

s32 func_00196CB8(s32 id) {
    s32 v;

    if (D_F7D090.count < 32) {
        D_F7D090.ids[D_F7D090.count] = id;
        if (id != 0xFFFF) {
            v = D_F7CA30[id].unk4;
            D_F7D090.vals[D_F7D090.count++] = v;
            func_00193AE0(v);
        } else {
            D_F7D090.vals[D_F7D090.count++] = 0;
        }
        if (D_F7D090.count >= 2) {
            return D_F7D090.ids[D_F7D090.count - 2];
        }
    }
    return -1;
}
