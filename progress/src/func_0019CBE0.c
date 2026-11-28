typedef struct {
    u8 pad0[0x138];
    f32 unk138;                /* 0x138 */
} Obj_0055FA30;

extern Obj_0055FA30 *D_0055FA30;

void func_00364218(Obj_0055FA30 *, s32, u16);

void func_0019CBE0(s32 arg0, s32 arg1) {
    func_00364218(D_0055FA30, arg0, arg1);
}
