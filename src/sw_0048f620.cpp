// 0x0048f620 OPEN flags=/O2 size=72
// OPEN: DIFFERENT size differs: the object's function "?fn_0048f620@S1@@QAEPAU1@XZ" is 80 bytes, declared 72 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=15 size=8 slots=0 regs_local=2 regs_eval=0 bytes=26
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int unk0[71]; int f11c; S1 *fn_0048f620(void); };
extern int g_00541bc8;
extern int g_00541be4;
extern int g_00541be8;
extern int g_00541bec;
extern int g_005741e8;

S1 *S1::fn_0048f620(void)
{
    int v1;
    int v0 = g_00541be4;

    if (this->f11c) {
        ((int (__stdcall *)(int))v0)(this->f11c);
        ((int (*)(void))g_00541bc8)();
    }
    ((int (__stdcall *)(int, int, int))v0)((int)&g_005741e8, 0, 0);
    v1 = ((int (*)(void))g_00541be8)();
    ((int (__stdcall *)(int))g_00541bec)((int)&g_005741e8);
    this->f11c = v1;
    return this;
}
