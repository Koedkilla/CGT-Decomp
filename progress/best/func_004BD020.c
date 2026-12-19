
void func_004BD898(void *);
void func_004BD8B8(s32);
typedef struct { u8 pad0[0x54]; s32 unk54; u8 pad58[4]; s32 unk58; } S_BD3C8;
void func_004BD3C8(S_BD3C8 *arg0, s32 flags) {
    if (arg0->unk58 == 0) {
        if (arg0->unk54 != 0) {
            func_004BD8B8(arg0->unk54);
            arg0->unk54 = 0;
        }
    }
    if (flags & 1) {
        func_004BD898(arg0);
    }
}

typedef struct { u8 pad0[0x4C]; s32 capacity; s32 used; s32 align; } S_BD430;
extern const char D_00617270[];
s32 func_004C5FF8(const char *, s32, s32, s32, s32);
s32 func_004BD430(S_BD430 *arg0, s32 requested, s32 alignment) {
    s32 used = arg0->used;
    s32 capacity = arg0->capacity;
    s32 total = arg0->align + used;
    s32 padding = -total & (alignment - 1);
    s32 needed = requested + padding;
    if (capacity < needed) {
        func_004C5FF8(D_00617270, needed, capacity, capacity, total);
        return 0;
    }
    arg0->capacity = capacity - needed;
    arg0->used = used + needed;
    return total + padding;
}

typedef struct { u8 pad0[0x4C]; s32 capacity; s32 used; s32 align; } S_BD498;
s32 func_004BD498(S_BD498 *arg0, s32 requested) {
    s32 used = arg0->used;
    s32 capacity = arg0->capacity;
    s32 total = arg0->align + used;
    s32 padding = -total & 0xF;
    s32 needed = requested + padding;
    if (capacity < needed) {
        return 0;
    }
    arg0->capacity = capacity - needed;
    arg0->used = used + needed;
    return total + padding;
}

typedef struct { s32 unk0; u32 count; u8 *data; } S_BD020;
void func_004BD020(S_BD020 *arg0, u32 index, s32 value0, s32 value1) {
    if (index < arg0->count) {
        u32 offset = index * 8;
        *(s32 *)(arg0->data + offset + 4) = value1;
        *(s32 *)(arg0->data + offset) = value0;
    }
}
