typedef struct NgObj {
    u8 pad0[0x5AC];
    s32 w;
    s32 h;
    u8 pad5B4[0x998 - 0x5B4];
    s32 x;
    s32 y;
    s32 prevButtons;
    s32 prevWheel;
    u8 pad9A8[0x9C0 - 0x9A8];
    s32 dx;
    s32 dy;
    s32 wheel;
    s32 buttons;
    u8 queue[4];
} NgObj;

void func_001715D8(void *q, s32 x, s32 y, s32 z);
void func_00171728(void *q, s32 x, s32 y, s32 z, s32 b);
void func_00171808(void *q, s32 x, s32 y, s32 z, s32 b);
void func_001718F0(void *q, s32 x, s32 y, s32 z, s32 w);

void func_0016F790(NgObj *o) {
    s32 b;

    if (*(long *)&o->dx != 0) {
        o->x += o->dx;
        o->y += o->dy;
        if (o->x < 0) {
            o->x = 0;
        } else if (o->x >= o->w) {
            o->x = o->w - 1;
        }
        if (o->y < 0) {
            o->y = 0;
        } else if (o->y >= o->h) {
            o->y = o->h - 1;
        }
        func_001715D8(o->queue, o->x, o->y, 0);
    }
    b = (o->prevButtons ^ o->buttons) & o->buttons;
    if (b) {
        func_00171728(o->queue, o->x, o->y, 0, b);
    }
    b = (o->prevButtons ^ o->buttons) & o->prevButtons;
    if (b) {
        func_00171808(o->queue, o->x, o->y, 0, b);
    }
    if (o->prevWheel != o->wheel) {
        func_001718F0(o->queue, o->x, o->y, 0, o->wheel);
        o->prevWheel = o->wheel;
    }
    o->dx = o->dy = 0;
    o->prevButtons = o->buttons;
    o->wheel = 0;
}
