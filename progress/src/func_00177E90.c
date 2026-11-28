typedef struct NgQuery {
    s32 type;
    s32 ok;
    s32 idx;
} NgQuery;

typedef struct NgObj {
    u8 pad0[0xD24];
    s32 unkD24;
} NgObj;

void func_00171548(s32, NgObj *, NgQuery *);
extern s32 (*D_00333B28[])(NgObj *, s32, s32, s32);

s32 func_00177E90(NgObj *o, s32 a1, s32 idx, s32 a3, s32 a4) {
    NgQuery q;

    if (idx == 0) {
        return 1;
    }
    q.type = 0x15;
    q.ok = 1;
    q.idx = idx;
    func_00171548(o->unkD24, o, &q);
    if (q.ok == 0) {
        return 0;
    }
    return D_00333B28[idx](o, a1, a3, a4);
}
