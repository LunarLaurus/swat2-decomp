// 0x004915e0 OPEN flags=/O2 size=47
// OPEN: DIFFERENT size differs: the object's function "?fn_004915e0@@YAXHH@Z" is 32 bytes, declared 47; DISTANCE order=16 size=15 slots=0 regs_local=5 regs_eval=0 bytes=22
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[11]; S2 *f2c; };
struct S2 { int unk0[41]; int fa4; };
extern int g_00541cdc;
extern int g_00541d08;

void fn_004915e0(int p1, int p2)
{
    ((S1 * (*)(void))g_00541cdc)();
    ((int (__stdcall *)(int, int))g_00541d08)(p1 >> 4, p2 >> 4);
}
