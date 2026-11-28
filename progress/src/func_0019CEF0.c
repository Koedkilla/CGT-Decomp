typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec4A;

typedef struct {
    u8 pad0[0x138];
    f32 unk138;                /* 0x138 */
} Obj_0055FA30;

typedef struct {
    u8 pad0[0xAC];
    void *unkAC;               /* 0xAC */
} Obj_0055F980;

extern Obj_0055F980 *D_0055F980;
extern Obj_0055FA30 *D_0055FA30;
extern void *D_0055F9D0;

void func_003640D8(Obj_0055FA30 *, s32, f32);
void func_00351640(void *, f32, f32);
Vec4A *func_00360F30(void *, s32);
Vec4A *func_00360F48(void *, s32);

void func_0019CA48(void) {
    func_003640D8(D_0055FA30, 0, 0.0f);
}

void func_0019CCA8(u32 arg0, f32 arg1) {
    func_00351640(D_0055F980->unkAC, arg0, arg1);
}

void func_0019CEF0(s32 arg0, Vec4A *arg1) {
    *arg1 = *func_00360F30(D_0055F9D0, arg0);
}

Vec4A func_0019CF60(s32 arg0) {
    return *func_00360F48(D_0055F9D0, arg0);
}
