/* Net GUI overlay (segment ovl_netgui_a): widget method wrappers.
 * Built by EE-GCC 2.9-991111 -Os -G0 (2.96 assembler). */
typedef struct NgObj NgObj;

typedef struct NgClass {
    char pad0[0x13C];
    s32 (*unk13C)(NgObj *);
    s32 (*unk140)(NgObj *);
    s32 (*unk144)(NgObj *);
} NgClass;

struct NgObj {
    char pad0[0x4C];
    NgClass *cls;
};

extern s32 D_00330E2C;

void *func_0016B170(s32, s32, s32, s32, s32);

void *func_00169588(s32 a, s32 b, s32 c, s32 d)
{
    return func_0016B170(D_00330E2C, a, b, c, d);
}

s32 func_001695C8(NgObj *arg0)
{
    return arg0->cls->unk13C(arg0);
}

s32 func_001695F0(NgObj *arg0)
{
    return arg0->cls->unk140(arg0);
}

s32 func_00169618(NgObj *arg0)
{
    return arg0->cls->unk144(arg0);
}
