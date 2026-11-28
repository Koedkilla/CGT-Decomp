typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} Inner54DD00;

typedef struct {
    s32 unk0;
    Inner54DD00 unk4;
} Outer54DD00;

Outer54DD00 *func_0054DD00(Outer54DD00 *this)
{
    Inner54DD00 *in = &this->unk4;

    in->unkC = 0;
    in->unk8 = 0;
    in->unk4 = 0;
    this->unk4.unk0 = 0;
    return this;
}
