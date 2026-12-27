// 0x00408190 OPEN flags=/O2 size=99
// OPEN: DIFFERENT size differs: the object's function "?fn_00408190@S1@@QAEPAU1@XZ" is 96 bytes, declared 99; DISTANCE order=2 size=3 slots=0 regs_local=0 regs_eval=6 bytes=68
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[18]; int f48; int unk4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int unk64; int unk68; int f6c; int f70; unsigned short f74; int fn_00407a90(void); S1 *fn_00408190(void); };
struct S2 { int fn_0045a8d0(int, S1 *, int); };
extern int g_005d2090;
extern S2 *g_005d23e8;
int __stdcall fn_0052764a(S1 *, int);
extern "C" __declspec(dllimport) int __stdcall PostMessageA(int, int, short, S1 *);

S1 *S1::fn_00408190(void)
{
    int v0;

    if (!fn_0052764a(this, 0)) {
        return this;
    }
    if (this->f70) {
        PostMessageA(this->f70, 0x600, v0 = this->f74, this);
        this->f70 = 0;
    }
    if (this->f6c) {
        g_005d23e8->fn_0045a8d0(this->f6c, this, 1);
        this->f6c = 0;
    }
    if (this->f48) {
        this->fn_00407a90();
    }
    return this;
}
