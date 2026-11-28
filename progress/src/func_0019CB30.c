typedef struct {
    u8 pad0[0x138];
    f32 unk138;                /* 0x138 */
} Obj_0055FA30;

extern Obj_0055FA30 *D_0055FA30;

void func_003640D8(Obj_0055FA30 *, s32);
void func_00364118(Obj_0055FA30 *, f32);

void func_0019CB30(void) {
    func_003640D8(D_0055FA30, 3);
    if (D_0055FA30->unk138 <= 4.0f)
        func_00364118(D_0055FA30, 5.0f);
}
