typedef struct NodeInfo {
    s32 flags;
    f32 length;
    u8 pad8[0x40];
    void (*cb)(struct NodeInfo *, void *);
} NodeInfo;

typedef struct NodeDef {
    s32 unk0;
    NodeInfo *info;
    s32 unk8;
    struct NodeDef *next;
    void *unk10;
} NodeDef;

typedef struct Owner {
    u8 pad0[0xC];
    u8 list[0x14];
    s32 id;
    s32 pad24;
    void (*find)(s32, s32, void *);
    s32 pad2C;
    u8 unk30[0x1E4];
    struct Owner *partner;
    u8 pad218[0x14];
    struct Owner *link;
} Owner;

typedef struct Node {
    s32 unk0;
    NodeDef *def;
    s32 count;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    f32 unk38;
    s32 unk3C;
    u8 sub[0x10];
} Node;

typedef struct {
    u8 pad0[0x18];
    u8 pool[0x305E0];
    void (*find)(s32, s32, void *);
} NodeMgr;

extern NodeMgr D_007AA6A0;
extern s32 D_00569968[];
extern f32 D_0056996C[];

extern Node *func_00468DC8(void *);
extern void func_00468DE8(Node *, void *);
extern void func_00473E90(void *, void *, s32, f32);
extern void func_004740B8(Owner *, void *, s32, s32, f32, f32);

Node *func_0046EDA8(Owner *owner, NodeDef *def, s32 count, f32 blend, f32 start, f32 weight)
{
    NodeMgr *mgr = &D_007AA6A0;
    f32 len;
    Node *node;

    len = def->info->length * (f32)count;
    if (len <= start) {
        return NULL;
    }
    if (weight <= 0.0f) {
        return NULL;
    }
    if (def->next != NULL) {
        Owner *other = NULL;

        if (owner->find != NULL) {
            owner->find(owner->id, 0x200, &other);
        } else {
            mgr->find(owner->id, 0x200, &other);
        }
        if (other->link == NULL) {
            return NULL;
        }
        func_0046EDA8(other->link, def->next, count, blend, start, weight);
        other->link->partner = owner;
        owner->partner = other->link;
    }
    node = func_00468DC8(mgr->pool);
    if (node != NULL) {
        node->def = def;
        func_00468DE8(node, owner->list);
        node->unk3C = 1;
        if (def->info->flags & 1) {
            node->unk38 = 0.0f;
            node->unk10 = 1.0f / len;
        } else {
            if (len * 0.4f < blend) {
                blend = len * 0.4f;
            }
            node->unk10 = 1.0f / (len + blend);
            node->unk38 = blend * (node->unk10 * 0.5f);
        }
        node->unk14 = 0.0f;
        node->unk1C = -1.0f;
        node->unk2C = 0;
        node->unkC = start * node->unk10;
        node->unk30 = 0;
        node->unk20 = 1.0f / blend;
        node->unk18 = node->unk20;
        node->unk34 = 0;
        node->def = def;
        node->unk28 = 1.0f;
        node->count = count;
        node->unk24 = weight;
        if (weight > 1.0f) {
            node->unk24 = 1.0f;
        }
        if (def->unk10 != NULL) {
            func_00473E90(node->sub, def->unk10, count, node->unkC);
            if (D_00569968[0] != 0) {
                func_004740B8(owner, node->sub, 0, 0, D_0056996C[0], node->unk10 * node->unk28);
            }
        }
        if (def->info->flags & 1) {
            if (def->info->cb != NULL) {
                def->info->cb(def->info, owner->unk30);
            }
        }
    }
    return node;
}
