typedef struct {
    void *callback;
    void *param;
} Callback;

typedef struct CallData {
    Callback callback;
    void *arg;
    s32 type;
    s32 operationID;
    struct CallData *next;
} CallData;

typedef struct {
    u8 pad[0x18];
    s32 id;
} Op;

typedef struct {
    u8 pad[0x454];
    CallData *head;
    CallData *tail;
} IConn;

void *func_004CA198(s32);
void func_004363A0(void **, char *);
extern char D_0060E7C0[];

s32 func_0042EB48(void **connection, Callback callback, void *arg, Op *operation, s32 type)
{
    IConn *iconnection = (IConn *)*connection;
    CallData *data;

    data = (CallData *)func_004CA198(sizeof(CallData));
    if (data == NULL) {
        func_004363A0(connection, D_0060E7C0);
        return 1;
    }
    data->callback = callback;
    data->arg = arg;
    if (operation != NULL) {
        data->operationID = operation->id;
    } else {
        data->operationID = 0;
    }
    data->type = type;
    data->next = NULL;
    if (iconnection->head == NULL) {
        iconnection->head = data;
    }
    if (iconnection->tail != NULL) {
        iconnection->tail->next = data;
    }
    iconnection->tail = data;
    return 0;
}
