/* The receive callback registered by func_00370F58 (as func_00370D58 + 0x18): offers a message to each
 * handler in turn. C++: the `x.func(...)` calls through a function-pointer member are what make the
 * callee's address a separate computation from the test before it. */
struct Msg_00370D70 {
    u8 type;                            /* 0x00 */
};

typedef s32 (*ExtHandlerFunc)(Msg_00370D70 *msg, s32 size, void *arg);
typedef s32 (*HandlerFunc)(Msg_00370D70 *msg, long size, void *arg);

struct ExtHandler {
    ExtHandlerFunc func;
    void *arg;
};

struct Handler {
    HandlerFunc func;
    void *arg;
};

struct Obj_00370D70 {
    u8 pad0[0x230];
    s32 unk230;                         /* 0x0230 */
    s32 unk234;                         /* 0x0234 */
    u8 unk238[0x42C0 - 0x238];          /* 0x0238 */
    void *unk42C0;                      /* 0x42C0 */
    void *unk42C4;                      /* 0x42C4 */
    ExtHandler unk42C8[5];              /* 0x42C8: handlers of message types 0x26..0x2A */
    Handler *unk42F0;                   /* 0x42F0: handlers of message types 0..0x25 (38 entries) */
    void *unk42F4;                      /* 0x42F4 */
    s32 state;                          /* 0x42F8 */
    u8 pad42FC[0x50C9 - 0x42FC];
    u8 flags;                           /* 0x50C9 */
};

extern "C" {
s32 func_00374AD0(void *, Msg_00370D70 *, long);
s32 func_0036D390(void *, Msg_00370D70 *, long);
s32 func_00385400(void *, Msg_00370D70 *, long);
extern u8 D_00651050[];
s32 func_00370D70(Msg_00370D70 *msg, s32 arg1, Obj_00370D70 *self);
}

static inline s32 Obj_Flag2(Obj_00370D70 *self) {
    return (self->flags >> 1) & 1;
}

s32 func_00370D70(Msg_00370D70 *msg, s32 arg1, Obj_00370D70 *self) {
    long size = arg1;
    s32 ret;

    if (self == NULL)
        return 0x80003000;
    if (msg->type >= 0x26) {
        s32 idx = msg->type - 0x26;
        if (self->unk42C8[idx].func != NULL) {
            if (self->unk42C8[idx].func(msg, arg1, self->unk42C8[idx].arg) >= 0)
                goto handled;
        }
    }
    if (Obj_Flag2(self)) {
        if (func_00374AD0(self->unk42C4, msg, size) >= 0)
            goto handled;
    }
    if (func_0036D390(self->unk42C0, msg, size) >= 0)
        goto handled;
    if (func_00385400(D_00651050, msg, size) < 0) {
        if (msg->type < 0x26) {
            if (self->unk42F0[msg->type].func != NULL) {
                ret = self->unk42F0[msg->type].func(msg, size, self->unk42F0[msg->type].arg);
                if (ret >= 0)
                    return 2;
            }
        }
        return 0x80003000;
    }
handled:
    return 2;
}
