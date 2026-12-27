// 0x00472370 OPEN flags=/O2 size=34
// OPEN: DIFFERENT size differs: the object's function "?fn_00472370@S1@@QAEXXZ" is 32 bytes, declared 34; DISTANCE order=1 size=2 slots=0 regs_local=0 regs_eval=0 bytes=10
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0[72]; int f120; void fn_00472370(void); };
extern int g_00541be4;
extern int g_00541be8;
extern int g_00573fdc;

void S1::fn_00472370(void)
{
    ((int (__stdcall *)(int, int, int))g_00541be4)((int)&g_00573fdc, 0, 0);
    this->f120 = ((int (*)(void))g_00541be8)();
}
