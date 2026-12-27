// 0x0043fa70 OPEN flags=/O2 size=64
// OPEN: DIFFERENT size differs: the object's function "?fn_0043fa70@S1@@QAEXXZ" is 48 bytes, declared 64; DISTANCE order=10 size=16 slots=0 regs_local=0 regs_eval=0 bytes=31
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0[89]; int f164; void fn_0043fa70(void); };
extern int g_00541d94;
extern int g_00541d9c;

void S1::fn_0043fa70(void)
{
    int v0;
    int v1;

    v0 = this->f164;
    if (v0) {
        v1 = v0 - 1;
        this->f164 = v1;
        ((int *)this)[v1 + 90] = 0;
        return;
    }
    ((int (*)(void))g_00541d94)();
    ((int (__stdcall *)(int, int))g_00541d9c)(0x2c, 0);
}
