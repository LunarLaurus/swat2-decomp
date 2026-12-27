// 0x005232a0 OPEN flags=/O2 size=53
// OPEN: DIFFERENT size differs: the object's function "?fn_005232a0@S1@@QAEXXZ" is 48 bytes, declared 53; DISTANCE order=8 size=5 slots=0 regs_local=1 regs_eval=0 bytes=35
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0[72]; int f120; void fn_005232a0(void); };
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;

void S1::fn_005232a0(void)
{
    ((int (*)(void))g_00541d94)();
    if (!(((unsigned char)((char (__stdcall *)(int, int))g_00541d98)(1, 0) <= 0) || !this->f120)) {
        ((int (__stdcall *)(int, int))g_00541d9c)(0x42, 0);
    }
}
