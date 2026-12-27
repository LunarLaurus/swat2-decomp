// 0x00479e80 OPEN flags=/O2 size=60
// OPEN: DIFFERENT size differs: the object's function "?fn_00479e80@S1@@QAEPAU1@HH@Z" is 64 bytes, declared 60 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=17 size=4 slots=1 regs_local=5 regs_eval=0 bytes=38
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[72]; S2 *f120; int unk124[30]; int f19c; S1 *fn_00479e80(int, int); };
struct S2 { int fn_00407d30(int, int); };
extern int g_00541bf0;

S1 *S1::fn_00479e80(int p1, int p2)
{
    int v0 = g_00541bf0;

    ((int (__stdcall *)(int, int))v0)(p1, p2);
    ((int (__stdcall *)(int, int))v0)(p1, p2);
    if (this->f120) {
        this->f120->fn_00407d30(p1, p2);
    }
    return this;
}
