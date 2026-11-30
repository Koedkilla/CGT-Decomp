typedef struct NgPointerEvent {
    u16 type;
    u8 pad2[6];
    long time;
    s32 unk10;
    s32 x;
    s32 y;
    s32 unk1C;
    s32 unk20;
} NgPointerEvent;

typedef union NgEvent {
    u16 type;
    NgPointerEvent p;
} NgEvent;

typedef struct NgMsg {
    s32 type;
    s32 x;
    s32 y;
    s32 sub;
} NgMsg;

typedef struct NgWidget NgWidget;

typedef struct NgWidgetVt {
    u8 pad0[0xD8];
    s32 (*hit)(NgWidget *w, s32 ox, s32 oy, s32 x, s32 y);
} NgWidgetVt;

struct NgWidget {
    u8 pad0[0x4C];
    NgWidgetVt *vt;
    u8 pad50[0xC8 - 0x50];
    s32 holdTimer;
    u8 padCC[0x4F0 - 0xCC];
    s32 lastType;
    s32 localX;
    s32 localY;
    s32 lastX;
    s32 lastY;
    u8 pad504[0x560 - 0x504];
    s32 repeatTimer;
    u32 repeatCount;
    u8 pad568[0x588 - 0x568];
    void *onPress;
    void *onRelease;
    void *onDrag;
    void *onEnter;
    void *onMove;
    void *onClick;
    s32 x;
    s32 y;
    u8 pad5A8[0x600 - 0x5A8];
    u32 holdDelay;
    u32 pad604;
    u32 repeatDelay;
    u32 repeatMod;
};

void *func_0016CE98(NgWidget *w);
void func_0016EFD0(void *mgr, s32 id);
s32 func_0016EF50(void *mgr, unsigned long delay, NgWidget *w, void (*cb)(void));
void func_0016EE30(void);
void func_0016EEC8(void);
void func_00171548(void *target, NgWidget *w, NgMsg *msg);

s32 func_0016E408(NgWidget *w, NgEvent *ev, s32 ox, s32 oy)
{
    NgMsg enter;
    NgMsg move;
    NgMsg press;
    NgMsg release;
    NgMsg drag;
    NgMsg click;

    w->lastType = ev->type;
    switch (ev->type) {
    case 1:
        if (w->onEnter != NULL) {
            enter.x = ev->p.x;
            enter.y = ev->p.y;
            enter.type = 6;
            func_00171548(w->onEnter, w, &enter);
        }
        w->localX = ev->p.x - ox - w->x;
        w->localY = ev->p.y - oy - w->y;
        return 1;
    case 2:
    case 3:
    case 4:
        if (w->onMove != NULL) {
            move.x = ev->p.x;
            move.y = ev->p.y;
            move.type = 7;
            switch (ev->type) {
            case 2: move.sub = 1; break;
            case 3: move.sub = 2; break;
            case 4:
            default: move.sub = 3; break;
            }
            func_00171548(w->onMove, w, &move);
        }
        w->localX = ev->p.x - ox - w->x;
        w->localY = ev->p.y - oy - w->y;
        w->lastX = ev->p.x;
        w->lastY = ev->p.y;
        return 1;
    case 5:
    case 6:
    case 7:
        if (w->holdTimer != 0) {
            func_0016EFD0(func_0016CE98(w), w->holdTimer);
        }
        if (w->holdDelay != 0) {
            w->holdTimer = func_0016EF50(func_0016CE98(w), w->holdDelay, w, func_0016EE30);
        }
        if (w->repeatDelay != 0) {
            w->repeatCount = w->repeatCount % w->repeatMod + 1;
        }
        if (w->repeatTimer != 0) {
            func_0016EFD0(func_0016CE98(w), w->repeatTimer);
        }
        w->repeatTimer = func_0016EF50(func_0016CE98(w), w->repeatDelay, w, func_0016EEC8);
        if (w->onPress != NULL) {
            press.x = ev->p.x;
            press.y = ev->p.y;
            press.type = 8;
            switch (ev->type) {
            case 5: press.sub = 1; break;
            case 6: press.sub = 2; break;
            case 7:
            default: press.sub = 3; break;
            }
            func_00171548(w->onPress, w, &press);
        }
        w->localX = ev->p.x - ox - w->x;
        w->localY = ev->p.y - oy - w->y;
        w->lastX = ev->p.x;
        w->lastY = ev->p.y;
        return 1;
    case 8:
    case 9:
    case 10:
        func_0016EFD0(func_0016CE98(w), w->holdTimer);
        w->holdTimer = 0;
        if (w->onRelease != NULL) {
            release.x = ev->p.x;
            release.y = ev->p.y;
            release.type = 10;
            switch (ev->type) {
            case 8: release.sub = 1; break;
            case 9: release.sub = 2; break;
            case 10:
            default: release.sub = 3; break;
            }
            func_00171548(w->onRelease, w, &release);
        }
        w->localX = ev->p.x - ox - w->x;
        w->localY = ev->p.y - oy - w->y;
        if (w->vt->hit(w, ox, oy, ev->p.x, ev->p.y) != 0) {
            if (w->onClick != NULL) {
                click.type = 12;
                func_00171548(w->onClick, w, &click);
            }
        }
        return 1;
    case 11:
        if (w->onDrag != NULL) {
            drag.x = ev->p.x;
            drag.y = ev->p.y;
            drag.sub = ev->p.unk20;
            drag.type = 11;
            func_00171548(w->onDrag, w, &drag);
        }
        return 1;
    }
    return 0;
}
