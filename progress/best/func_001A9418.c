typedef struct {
    char pad[0xC60];
    s32 count;
} ObjF9D8;

extern ObjF9D8 *D_0055F9D8;

s32 func_0031E470(ObjF9D8 *, s32);
void func_0031DD08(ObjF9D8 *, s32);
void func_0031DD28(ObjF9D8 *, s32);

void func_001A96A0(s32 arg0, s32 arg1) {
    s32 i;

    i = 0;
    if (D_0055F9D8->count > 0) {
        do {
            if (func_0031E470(D_0055F9D8, i) == arg0) {
                if (arg1 != 0) {
                    func_0031DD08(D_0055F9D8, i);
                } else {
                    func_0031DD28(D_0055F9D8, i);
                }
            }
            i++;
        } while (i < D_0055F9D8->count);
    }
}

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec4;

typedef struct {
    Vec4 unk0;
    char pad0[0x1460 - 0x10];
    u32 unk1460;
    u32 unk1464_0 : 11;
    u32 unk1464_11 : 1;
} GameObj;

GameObj *func_003192A0(s32, s32);

void func_001A9418(s32 arg0, s32 arg1) {
    GameObj *obj;

    obj = func_003192A0(D_0055F9C0, arg0);
    if (obj != NULL) {
        obj->unk1464_11 = arg1;
    }
}
