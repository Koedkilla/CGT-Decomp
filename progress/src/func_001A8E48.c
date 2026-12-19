
void *func_003192A0(s32, s32);
void *func_00229420(s32);
s32 func_001A9000(s32 arg0) {
    s32 object = func_003192A0(D_0055F9C0, arg0);
    void *result;
    if (object == 0) return -1;
    result = func_00229420(object);
    if (result == NULL) return -1;
    return *(s32 *)((u8 *)result + 4);
}

typedef struct { u8 pad[0xC60]; s32 count; } ObjF9D8;
extern ObjF9D8 *D_0055F9D8;
s32 func_0031E470(ObjF9D8 *, s32);
void func_0031DD08(ObjF9D8 *, s32);
void func_0031DD28(ObjF9D8 *, s32);
void func_001A96A0(s32 arg0, s32 arg1) {
    s32 i = 0;
    if (D_0055F9D8->count > 0) {
        do {
            if (func_0031E470(D_0055F9D8, i) == arg0) {
                if (arg1 != 0) func_0031DD08(D_0055F9D8, i);
                else func_0031DD28(D_0055F9D8, i);
            }
            ++i;
        } while (i < D_0055F9D8->count);
    }
}

void func_00397D88(s32, f32);
void func_001A9748(s32 arg0, f32 value) {
    void *object = func_003192A0(D_0055F9C0, arg0);
    if (object != NULL) {
        func_00397D88(*(s32 *)((u8 *)object + 0x48C), value);
    }
}

typedef struct Item28 { s32 unk0; u8 pad4[0x24]; } Item28;
typedef struct GameObj {
    s32 unk0;
    u8 pad4[0x180 - 4];
    f32 unk180;
    u8 pad184[0x248 - 0x184];
    s32 unk248;
    u8 pad24C[0x7DC - 0x24C];
    Item28 *items;
} GameObj;
void func_00228C58(GameObj *, GameObj *, GameObj *, f32);
void func_001A8E48(s32 id0, s32 id1, s32 id2, f32 f) {
    GameObj *a;
    GameObj *b;
    GameObj *c;
    a = func_003192A0(D_0055F9C0, id0);
    b = NULL;
    if (id1 >= 0) b = func_003192A0(D_0055F9C0, id1);
    c = NULL;
    if (id2 >= 0) c = func_003192A0(D_0055F9C0, id2);
    func_00228C58(a, b, c, f);
}
