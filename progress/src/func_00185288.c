typedef struct { long a, b; } Q16;
typedef s32 (*ParentFn)(void *, void *, void *);
typedef void (*ObjFn)(void *);
extern u8 func_00332C90[];
s32 func_0016B5D0(void *a, void *b);

typedef struct {
    s32 type;
    long val;
    u8 buf[0x3F0];
} Event;

s32 func_00185288(u8 *self, u8 *a, u8 *b) {
    Event ev;
    s32 changed = (*(ParentFn *)(func_00332C90 + 0x150))(self, a, b);

    if (!func_0016B5D0(a + 0xDA0, b + 0xDA0)) {
        *(Q16 *)(self + 0xDB0) = *(Q16 *)(self + 0xDA0);
        *(Q16 *)(self + 0xDA0) = *(Q16 *)(a + 0xDA0);
        if (*(s32 *)(self + 0x538) != 0) {
            (*(ObjFn *)(*(u8 **)(self + 0x4C) + 0x110))(self);
        } else {
            *(Q16 *)(self + 0xDC0) = *(Q16 *)(self + 0xDA0);
        }
        *(s32 *)(self + 0x98) = 2;
        changed = 1;
    }
    if (!func_0016B5D0(a + 0xDE0, b + 0xDE0)) {
        *(Q16 *)(self + 0xDE0) = *(Q16 *)(a + 0xDE0);
        changed = 1;
    }
    if (*(s32 *)(a + 0xDD0) != *(s32 *)(b + 0xDD0)) {
        *(s32 *)(self + 0xDD0) = *(s32 *)(a + 0xDD0);
        ev.type = 0x48;
        ev.val = *(s32 *)(self + 0xDD0);
        changed = 1;
    }
    if (*(s32 *)(a + 0xDF0) != *(s32 *)(b + 0xDF0)) {
        *(s32 *)(self + 0xDF0) = *(s32 *)(a + 0xDF0);
        changed = 1;
    }
    return changed;
}
