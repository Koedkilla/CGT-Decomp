typedef struct {
    s32 unk0;
    u8 pad4[0x1C];
} Obj653000;

typedef struct {
    s32 unk0;
    u8 unk4[0x2C];
} Obj653030;

extern Obj653000 D_00653000;
extern Obj653030 D_00653030;

void func_003A94D0(void *, void *, f32, f32, f32);
void func_003A3EC8(void *, f32);

static inline f32 fabsf(f32 x) {
    return __builtin_fabsf(x);
}

void func_003A38E8(s32 initialize, s32 priority) {
    if (priority == 0xFFFF && initialize != 0) {
        D_00653000.unk0 = 0;
    }
}

s32 func_003A2E78(f32 a, f32 b) {
    return fabsf(a - b) < 0.0001f;
}

void func_003A43F8(void *arg0, f32 x) {
    Obj653030 *obj = &D_00653030;

    func_003A94D0(arg0, obj->unk4, 0.0f, 1.0f, x);
    func_003A3EC8(arg0, x);
}

void func_003A4450(s32 initialize, s32 priority) {
    if (priority == 0xFFFF && initialize != 0) {
        D_00653030.unk0 = 0;
    }
}
