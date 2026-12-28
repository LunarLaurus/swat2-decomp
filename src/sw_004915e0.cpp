// 0x004915e0 OPEN flags=/O2 size=47
// OPEN: DIFFERENT size differs: the object's function "?fn_004915e0@@YAFHH@Z" is 48 bytes, declared 47 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=12 size=1 slots=0 regs_local=3 regs_eval=0 bytes=31
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[11]; S2 *f2c; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[41]; int fa4; };
extern int g_00541cdc;
extern int g_00541d08;

short fn_004915e0(int p1, int p2)
{
    int v1;
    int v0 = p1 >> 4;

    v1 = g_00541d08;
    ((S1 * (*)(void))g_00541cdc)();
    return !((int (__stdcall *)(int, int))v1)((unsigned char)v0, p2 >> 4);
}
