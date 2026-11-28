/* Game code (segment cod): helpers of the module at 0x468000-0x47A700 (its own heap 0x21). */
typedef struct ListNode {
    struct ListNode *next;
    s32 value;
} ListNode;

typedef struct ListOwner {
    u8 pad0[0xC];
    ListNode *head;
} ListOwner;

typedef struct Thing {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Thing;

extern s32 D_007A9E98[514];
extern u8 D_007AA6A0[32];

void *func_004BD800(u32 size, s32 heap);
void func_00474460(void *p);
void func_0054DE20(void *obj);

/* copies the values of a linked list into the shared scratch table */
s32 func_00473B50(ListOwner *self, s32 **out) {
    ListNode *n;
    s32 i = 0;

    for (n = self->head; n != NULL; n = n->next) {
        D_007A9E98[i] = n->value;
        i++;
    }
    *out = D_007A9E98;
    return i;
}

/* clears the object and frees it */
void func_00473E68(Thing *self) {
    self->unk0 = 0;
    self->unk8 = 0;
    func_00474460(self);
}

/* static construction of the file's global object D_007AA6A0 */
void func_004743F0(s32 initialize, s32 priority) {
    if (priority == 0xFFFF) {
        if (initialize != 0) {
            func_0054DE20(D_007AA6A0);
        }
    }
}

/* this module's operator new: allocates from heap 0x21 */
void *func_00474440(u32 size) {
    return func_004BD800(size, 0x21);
}
