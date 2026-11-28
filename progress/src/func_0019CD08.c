/* Copies entry idx of the 16-byte table at +0x220 of the object D_0055F980->unkAC. */
typedef struct {
    f32 x, y, z, w;
} Vec4_0019CD08;

typedef struct {
    u8 pad0[0x220];
    Vec4_0019CD08 unk220[1];   /* 0x220 */
} Inner_0055F980;

typedef struct {
    u8 pad0[0xAC];
    Inner_0055F980 *unkAC;     /* 0xAC */
} Obj_0055F980;

extern Obj_0055F980 *D_0055F980;

void func_0019CD08(s32 idx, Vec4_0019CD08 *out) {
    *out = *(D_0055F980->unkAC->unk220 + idx);
}
