// 0x0048f430 OPEN flags=/O2 size=47
// OPEN: DIFFERENT size differs: the object's function "?fn_0048f430@S1@@QAEPAU1@XZ" is 48 bytes, declared 47 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=6 size=1 slots=0 regs_local=0 regs_eval=0 bytes=17
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int unk0[71]; int f11c; S1 *fn_0048f430(void); };
extern int g_00541be4;
extern int g_00541be8;
extern int g_00541bec;
extern int g_005861d0;

S1 *S1::fn_0048f430(void)
{
    ((int (__stdcall *)(int, int, int))g_00541be4)((int)&g_005861d0, 0, 0);
    this->f11c = ((int (*)(void))g_00541be8)();
    ((int (__stdcall *)(int))g_00541bec)((int)&g_005861d0);
    return this;
}
