typedef struct SprObj { char pad0[0x44]; s32 a[5]; s32 b[5]; s32 c[5]; } SprObj;

void func_00125A60(SprObj *o, s32 x, s32 y, s32 z) {
    s32 *p;
    s32 *q;
    s32 i;

    q = o->c;
    p = o->a;
    for (i = 0; i < 5; i++) {
        if (*p == 0) {
            *p = x;
            q[-5] = y;
            *q = z;
            return;
        }
        q++;
        p++;
    }
}
