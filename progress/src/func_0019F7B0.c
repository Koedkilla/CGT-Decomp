typedef struct {
    f32 x, y, z, w;
} Vec4 __attribute__((aligned(16)));

typedef struct {
    s16 delta;
    s16 index;
    f32 (*pfn)();
} VtblEntryF;

typedef struct {
    char unk0[0xB8];
    u32 unkB8_0 : 6;
    u32 unkB8_6 : 4;
    char unkBC[0x54];
    Vec4 unk110;
} S_0019F7B0_Obj;

typedef struct S_0019F7B0_Node {
    char unk0[0x14];
    struct S_0019F7B0_Node *unk14;
    char unk18[0x14];
    S_0019F7B0_Obj *unk2C;
    char unk30[0x1C];
    VtblEntryF *vtbl;
} S_0019F7B0_Node;

extern s32 D_0055F9DC;

void *func_00347450(s32, s32);
S_0019F7B0_Node *func_00317658(s32, u8, s32);
void func_00548A68(S_0019F7B0_Obj *, Vec4 *);
s32 func_00347308(void *, Vec4 *);

/* Counts the nodes of list arg1 (func_00317658(D_0055F9C0, arg1, 1), next at +0x14) whose virtual float
 * getter (vtable slot 38) is > 0 and whose position passes func_00347308 against the object found for arg0.
 * The position is the object's vector at +0x110 when its 4-bit field (bits 6-9 at +0xB8) is 0, else computed. */
s32 func_0019F7B0(s32 arg0, u8 arg1) {
    void *a;
    S_0019F7B0_Node *n;
    s32 count;
    Vec4 pos;

    a = func_00347450(D_0055F9DC, arg0);
    if (a == NULL) {
        return 0;
    }
    count = 0;
    for (n = func_00317658(D_0055F9C0, arg1, 1); n != NULL; n = n->unk14) {
        if (n->vtbl[38].pfn((char *)n + n->vtbl[38].delta) > 0.0f) {
            S_0019F7B0_Obj *o = n->unk2C;

            if (o->unkB8_6 == 0) {
                pos = o->unk110;
            } else {
                func_00548A68(o, &pos);
            }
            if (func_00347308(a, &pos) == 1) {
                count++;
            }
        }
    }
    return count;
}
