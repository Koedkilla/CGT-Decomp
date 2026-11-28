/* Net GUI overlay (segment ovl_netgui_a), EE-GCC 2.9-991111 -O2 -G0: per-frame step of one sprite-slot
   animation (256 x 0xB4-byte slots at D_00F48C40). Waits `delay` frames, then on the first frame reads the
   sprite's position/size, then each frame interpolates position (flags 1), size (flags 2) and up to 5 tagged
   values from `from` to `to` over `frames` frames and sends them as one parameter list. */
typedef struct Param {
    s32 tag;
    s32 pad;
    long val;                        /* 64-bit (sd) */
} Param;   /* 0x10 */

typedef struct Obj {
    s32 id;                          /* 0x00 */
    s32 flags;                       /* 0x04: 1 = move, 2 = resize */
    s32 delay;                       /* 0x08 */
    s32 frames;                      /* 0x0C */
    s32 prio;                        /* 0x10 */
    s32 f14;                         /* 0x14 */
    s32 wait;                        /* 0x18 */
    s32 frame;                       /* 0x1C */
    s32 x0, y0;                      /* 0x20 */
    s32 x1, y1;                      /* 0x28 */
    s32 handle;                      /* 0x30 */
    s32 tx0, ty0;                    /* 0x34 */
    s32 tx1, ty1;                    /* 0x3C */
    s32 tag[5];                      /* 0x44 */
    s32 from[5];                     /* 0x58 */
    s32 to[5];                       /* 0x6C */
    s32 d[10];                       /* 0x80 */
    void (*onStart)(s32, struct Obj *);  /* 0xA8 */
    void (*onStep)(s32, struct Obj *);   /* 0xAC */
    void (*onEnd)(s32, struct Obj *);    /* 0xB0 */
} Obj;   /* 0xB4 */

extern Obj D_00F48C40[];
void func_0016CAD8(s32 id, s32 *x, s32 *y);
void func_0016CB80(s32 id, s32 *w, s32 *h);
void func_0016C7F8(s32 id, Param *p, s32 n);
s32 func_001258E8(s32 id, s32 except, s32 force, s32 limit);
void func_00125D60(s32 idx);

void func_00125DE8(s32 idx) {
    Param p[20];
    s32 x, y, w, h;
    Obj *o;
    s32 id;
    s32 n;
    s32 i;
    s32 x0, y0, x1, y1;

    o = &D_00F48C40[idx];
    id = o->id;
    if (o->wait < o->delay) {
        o->wait++;
        return;
    }
    if (o->wait == o->delay) {
        func_0016CAD8(id, &x, &y);
        func_0016CB80(o->id, &w, &h);
        o->x0 = x;
        o->y0 = y;
        o->x1 = x + w;
        o->y1 = y + h;
        if (func_001258E8(id, idx, 0, o->prio) == 0) {
            func_00125D60(idx);
            return;
        }
        if (D_00F48C40[idx].onStart != NULL) {
            D_00F48C40[idx].onStart(o->id, o);
        }
        o->wait++;
    }
    if (o->frame > o->frames) {
        func_00125D60(idx);
        return;
    }
    n = 0;
    if (o->flags & 1) {
        x0 = (o->tx0 * o->frame + o->x0 * (o->frames - o->frame)) / o->frames;
        y0 = (o->ty0 * o->frame + o->y0 * (o->frames - o->frame)) / o->frames;
        p[n].tag = 9;
        p[n].val = x0;
        n++;
        p[n].tag = 0xB;
        p[n].val = y0;
        n++;
    }
    if (o->flags & 2) {
        x0 = (o->tx0 * o->frame + o->x0 * (o->frames - o->frame)) / o->frames;
        y0 = (o->ty0 * o->frame + o->y0 * (o->frames - o->frame)) / o->frames;
        x1 = (o->tx1 * o->frame + o->x1 * (o->frames - o->frame)) / o->frames;
        y1 = (o->ty1 * o->frame + o->y1 * (o->frames - o->frame)) / o->frames;
        p[n].tag = 0xE;
        p[n].val = x1 - x0;
        n++;
        p[n].tag = 0x10;
        p[n].val = y1 - y0;
        n++;
    }
    for (i = 0; i < 5; i++) {
        if (o->tag[i] != 0) {
            p[n].val = (o->to[i] * o->frame + o->from[i] * (o->frames - o->frame)) / o->frames;
            p[n].tag = o->tag[i];
            n++;
        }
    }
    if (n > 0) {
        func_0016C7F8(id, p, n);
    }
    if (o->onStep != NULL) {
        o->onStep(id, o);
    }
    o->frame++;
    if (o->frame > o->frames) {
        func_00125D60(idx);
    }
}
