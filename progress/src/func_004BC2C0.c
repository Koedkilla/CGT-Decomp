
typedef struct { s32 unk0; s32 ready; f32 values[1]; } S_BC2C0;
extern const f32 D_0057A6A8[10];
void func_004BC2C0(S_BC2C0 *object, s32 index) {
    if (object->ready != 0) return;
    object->values[index] = D_0057A6A8[index];
}
