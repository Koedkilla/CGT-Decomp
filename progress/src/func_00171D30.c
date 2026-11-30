typedef struct NgEvent {
    u16 type;
    u8 pad2[6];
    long unk8;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
} NgEvent;

typedef struct NgTimer {
    u8 pad0[0x1C];
    struct NgTimer *next;
} NgTimer;

typedef struct NgEventQueue {
    NgEvent items[100];
    NgTimer timers;
    unsigned long unkFC0;
    s32 head;
    s32 tail;
    s32 count;
} NgEventQueue;

extern s32 D_003318D4;
NgTimer *func_00171E70(NgTimer *t, unsigned long when);
NgEvent *func_00171F18(NgEventQueue *q, s32 type);

s32 func_00171D30(NgEvent *e) {
    switch (e->type) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 14:
    case 15:
        return 1;
    }
    return 0;
}

NgEvent *func_00171CE0(NgEventQueue *q) {
    NgEvent *e;

    if (q->count == 0) {
        return NULL;
    }
    e = &q->items[q->head];
    q->head = (q->head + 1) % 100;
    q->count--;
    return e;
}

void func_00171B20(NgEventQueue *q, unsigned long delay) {
    NgTimer *t = &q->timers;
    unsigned long when = D_003318D4 - q->unkFC0;

    if (when < delay) {
        when = delay;
    } else {
        when = when + 1;
    }
    while (t->next != NULL) {
        t = t->next;
    }
    t->next = func_00171E70(t->next, when);
}

void func_00171AE0(NgEventQueue *q, s32 a, s32 b) {
    NgEvent *e = func_00171F18(q, 0x12);

    if (e != NULL) {
        e->unk14 = a;
        e->unk18 = b;
    }
}
