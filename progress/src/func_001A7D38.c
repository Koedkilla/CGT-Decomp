/* An object looked up by id in the list at D_0055F9C0 */
typedef struct GameObj GameObj;

GameObj *func_003192A0(s32 list, s32 id);
s32 func_001171E0(GameObj *obj);

s32 func_001A7D38(s32 id) {
    GameObj *obj = func_003192A0(D_0055F9C0, id);

    if (obj != NULL) {
        return func_001171E0(obj);
    }
    return 1;
}
