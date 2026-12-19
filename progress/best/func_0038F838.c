typedef struct Vec2f {
    f32 x;
    f32 y;
} Vec2f;

typedef struct QNode {
    u16 flags;
    u16 unk2;
    struct QNode *children;
    f32 cx;
    f32 cy;
    f32 half;
} QNode;

typedef struct QObj {
    u16 flags;
    u16 unk2;
    void *unk4;
    f32 x;
    f32 y;
    f32 r;
} QObj;

extern Vec2f D_00652248;
extern Vec2f D_00652250;
extern QNode *D_0055F9E0;

QNode *func_0038F400(QNode *node, Vec2f *pt)
{
    s32 idx = 0;

    if (pt->x < D_00652248.x || pt->y < D_00652248.y || D_00652250.x < pt->x || D_00652250.y < pt->y) {
        return NULL;
    }
    if (node->children == NULL) {
        return node;
    }
    if (node->cx < pt->x) {
        idx = 1;
    }
    if (node->cy < pt->y) {
        idx |= 2;
    }
    return func_0038F400(&node->children[idx], pt);
}

QNode *func_0038F838(QObj *obj)
{
    Vec2f pt;
    QNode *n;

    pt.x = obj->x - obj->r - 31.25f;
    pt.y = obj->y - 31.25f;
    n = func_0038F400(D_0055F9E0, &pt);
    if (n != NULL && (n->flags & 1)) {
        return n;
    }
    pt.y = obj->y + 31.25f;
    n = func_0038F400(D_0055F9E0, &pt);
    if (n != NULL && (n->flags & 1)) {
        return n;
    }
    return NULL;
}

QNode *func_0038F8F8(QObj *obj)
{
    Vec2f pt;
    QNode *n;

    pt.x = obj->x + obj->r + 31.25f;
    pt.y = obj->y - 31.25f;
    n = func_0038F400(D_0055F9E0, &pt);
    if (n != NULL && (n->flags & 1)) {
        return n;
    }
    pt.y = obj->y + 31.25f;
    n = func_0038F400(D_0055F9E0, &pt);
    if (n != NULL && (n->flags & 1)) {
        return n;
    }
    return NULL;
}
