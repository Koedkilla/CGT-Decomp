typedef f32 Mtx[4][4];

typedef struct {
    u8 pad0[0x1D8];
    s16 num;
    u8 pad1DA[0x1A];
    Mtx *m0;
    Mtx *m1;
    Mtx *m2;
    s32 ready;
} Obj;

extern u8 D_007F3D38[];
extern Mtx D_008325A0[];

Mtx *func_00537EC0(void *pool, s32 n);
void func_004BEFA0(Mtx *m);

static inline Mtx *SafeMtx(Mtx *p)
{
    if (p == NULL) return D_008325A0;
    return p;
}

s32 func_002D0B20(Obj *obj)
{
    s32 n;
    u32 i;
    Mtx *a, *b, *c;
    Mtx *t0, *t1, *t2;
    Mtx *p;

    if (obj == NULL) return 0;
    n = obj->num;
    obj->m0 = func_00537EC0(D_007F3D38, n * 3);
    p = (Mtx *)(n * sizeof(Mtx) + (u32)SafeMtx(obj->m0));
    obj->m1 = p;
    if (p == NULL) p = D_008325A0;
    obj->m2 = (Mtx *)(n * sizeof(Mtx) + (u32)p);
    t0 = obj->m0;
    if (SafeMtx(t0) == NULL) return 0;
    t1 = obj->m1;
    if (SafeMtx(t1) == NULL) return 0;
    t2 = obj->m2;
    if (SafeMtx(t2) == NULL) return 0;
    a = SafeMtx(t0);
    b = SafeMtx(t1);
    c = SafeMtx(t2);
    for (i = 0; i < n; i++) {
        func_004BEFA0(&a[i]);
        func_004BEFA0(&b[i]);
        func_004BEFA0(&c[i]);
    }
    obj->ready = 1;
    return 1;
}
