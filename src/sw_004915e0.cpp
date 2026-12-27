// 0x004915e0 OPEN flags=/O2 size=47
// OPEN: DIFFERENT size differs: the object's function "?fn_004915e0@@YAHHH@Z" is 48 bytes, declared 47 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=24 size=1 slots=0 regs_local=5 regs_eval=0 bytes=37
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[11]; S2 *f2c; };
struct S2 { int unk0[41]; int fa4; };
extern int g_00541cdc;
extern int g_00541d08;

int fn_004915e0(int p1, int p2)
{
    ((S1 * (*)(void))g_00541cdc)();
    return !((int (__stdcall *)(int, int))g_00541d08)(p1 >> 4, p2 >> 4);
}
