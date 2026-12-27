// 0x00407c40 OPEN flags=/O2 size=73
// OPEN: DIFFERENT size differs: the object's function "?fn_00407c40@S1@@QAEPAU1@H@Z" is 80 bytes, declared 73 (if the 7 extra bytes are the file's own static init and exit code, declare behind=7 on the header line); DISTANCE order=12 size=7 slots=0 regs_local=0 regs_eval=0 bytes=56
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int fc; S1 *fn_00407c40(int); int fn_004082d0(S2 *, int); };
struct S2 { int f0; int f4; int f8; };
extern int g_005d2090;
int __stdcall fn_0052764a(S1 *, int);

S1 *S1::fn_00407c40(int p1)
{
    S2 loc12;

    if (fn_0052764a(this, 0)) {
        loc12.f0 = 0x46;
        loc12.f4 = this->fc;
        loc12.f8 = p1 & 0xff;
        this->fn_004082d0(&loc12, 0xc);
    }
    return this;
}
