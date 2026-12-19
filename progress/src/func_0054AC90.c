/* identical to func_0054A9C0 (matched), with its names changed by decompdecomp */

typedef struct Obj54A9C0 {
    s32 limit;
    s32 next;
    s32 liveCount;
    s32 allocParam;
    u8 *items;
    s32 modeFlag;
    s32 mode;
    s32 allocMode;
    s32 otherCount;
} Obj54A9C0;
void *func_004BD7E0(s32, s32);
void *func_00547328(void *);
void func_00547360(Obj54A9C0 *, s32, void **, s32);
void *func_0054AC90(Obj54A9C0 *o) {
    void *result = 0;
    if (o->mode == 1) {
        if (o->allocMode == 0)
            result = func_00547328(func_004BD7E0(0x10, o->allocParam));
        else
            func_00547360(o, 1, &result, 0x63);
        o->otherCount += 1;
    } else {
        s32 index = o->next;
        if (index < o->limit && o->modeFlag == 0) {
            o->next = index + 1;
            result = o->items + index * 0x10;
        } else {
            if (o->allocMode == 0)
                result = func_00547328(func_004BD7E0(0x10, o->allocParam));
            else
                func_00547360(o, 1, &result, 0x63);
            o->liveCount += 1;
        }
    }
    return result;
}
