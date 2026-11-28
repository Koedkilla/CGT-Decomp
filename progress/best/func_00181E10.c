typedef struct {
    s32 tag;
    s32 pad;
    unsigned long value;
} Attr;

typedef struct {
    f32 v[4];
} Vec4;

typedef struct {
    u8 pad0[0x910];
    s32 unk910;
    s32 unk914;
    s32 unk918;
    s32 unk91C;
    s32 unk920;
    s32 unk924;
    u8 unk928[0x28];
    Vec4 unk950;
    Vec4 unk960;
    s32 unk970;
    s32 pad974[3];
    Vec4 unk980;
    Vec4 unk990;
    Vec4 unk9A0;
    s32 unk9B0;
    s32 pad9B4[3];
    Vec4 unk9C0;
} NetObj;

s32 func_00190B30(void *);
void func_00190CE0(void *, Vec4 *, Vec4 *, Vec4 *);
unsigned long func_00190BB8(void *, s32, s32);
void func_0016C7F8(s32, Attr *, s32);
void func_0016C638(s32);

extern u8 func_00332C90[];
#define g_cb (*(void (**)(NetObj *))(func_00332C90 + 0x100))

void func_00181E10(NetObj *self)
{
    Attr list1[64];
    Attr list2[64];
    Vec4 buf0, buf1, buf2;
    Vec4 *a0, *b0, *a1, *b1;
    s32 a2, b2;
    Vec4 *a3, *b3;
    Vec4 *pa0, *pb0, *pa1, *pb1, *pa3, *pb3;
    s32 va2, vb2;
    void *ctx;
    s32 n1, n2;
    unsigned long r;

    n1 = 0;
    n2 = 0;
    if (self->unk920 != 0) {
        pa0 = &self->unk950;
        pb0 = &self->unk990;
        pa1 = &self->unk960;
        pb1 = &self->unk9A0;
        pa3 = &self->unk980;
        pb3 = &self->unk9C0;
        va2 = self->unk970;
        vb2 = self->unk9B0;
        ctx = self->unk928;
        if (self->unk91C == 0) {
            a0 = pa0; b0 = pb0;
            a1 = pa1; b1 = pb1;
            a3 = pa3; b3 = pb3;
            a2 = va2; b2 = vb2;
        } else {
            b0 = pa0; a0 = pb0;
            b1 = pa1; a1 = pb1;
            b3 = pa3; a3 = pb3;
            b2 = va2; a2 = vb2;
        }
        if (func_00190B30(ctx) != 0) {
            self->unk920 = 0;
        } else {
            func_00190CE0(ctx, &buf0, a0, b0);
            list1[n1].value = (u32)&buf0;
            list1[n1].tag = 0x12;
            n1++;
            func_00190CE0(ctx, &buf1, a1, b1);
            list1[n1].tag = 0x39;
            list1[n1].value = (u32)&buf1;
            n1++;
            r = func_00190BB8(ctx, a2, b2);
            list1[n1].tag = 0x48;
            list1[n1].value = r;
            n1++;
            func_00190CE0(ctx, &buf2, a3, b3);
            list2[n2].tag = 0xC8;
            list2[n2].value = (u32)&buf2;
            n2++;
            func_0016C7F8(self->unk910, list1, n1);
            func_0016C7F8(self->unk914, list2, n2);
        }
    }
    g_cb(self);
    func_0016C638(self->unk910);
    func_0016C638(self->unk914);
}
