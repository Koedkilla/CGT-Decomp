typedef struct {
    char *buffer;
    s32 size;
    s32 len;
    s32 pos;
} GBuffer;

typedef struct {
    u8 pad0[0x1B4];
    s32 sessKey;
    u8 pad1B8[0x2A4];
    GBuffer updateproBuffer;
    GBuffer updateuiBuffer;
} IConnection;

extern char D_0060EEE8[];
extern char D_0060EF00[];
extern char D_0060EF08[];

s32 func_0042E098(void **, void *, char *);
s32 func_0042E0F0(void **, void *, s32);

s32 func_00430F70(void **connection, void *outputBuffer)
{
    IConnection *iconnection = (IConnection *)*connection;

    if (iconnection->updateproBuffer.len > 0) {
        func_0042E098(connection, outputBuffer, D_0060EEE8);
        func_0042E0F0(connection, outputBuffer, iconnection->sessKey);
        func_0042E098(connection, outputBuffer, iconnection->updateproBuffer.buffer);
        func_0042E098(connection, outputBuffer, D_0060EF00);
        iconnection->updateproBuffer.len = 0;
    }
    if (iconnection->updateuiBuffer.len > 0) {
        func_0042E098(connection, outputBuffer, D_0060EF08);
        func_0042E0F0(connection, outputBuffer, iconnection->sessKey);
        func_0042E098(connection, outputBuffer, iconnection->updateuiBuffer.buffer);
        func_0042E098(connection, outputBuffer, D_0060EF00);
        iconnection->updateuiBuffer.len = 0;
    }
    return 0;
}
