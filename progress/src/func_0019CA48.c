typedef int s128 __attribute__((mode(TI)));

typedef struct {
    u8 pad0[0x138];
    f32 unk138;                /* 0x138 */
} Obj_0055FA30;

extern Obj_0055FA30 *D_0055FA30[];
extern void *D_0055F9D0;

void func_003640D8(Obj_0055FA30 *, s32, f32);
s128 *func_00360F48(void *, s32);

void func_0019CA48(void) {
    func_003640D8(D_0055FA30[0], 0, 0.0f);
}

s128 func_0019CF60(s32 arg0) {
    return *func_00360F48(D_0055F9D0, arg0);
}
