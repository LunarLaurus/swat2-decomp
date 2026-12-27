// 0x00407d80 OPEN flags=/O2 size=70
// OPEN: DIFFERENT size differs: the object's function "?fn_00407d80@S1@@QAEPAU1@H@Z" is 80 bytes, declared 70 (if the 10 extra bytes are the file's own static init and exit code, declare behind=10 on the header line); DISTANCE order=15 size=10 slots=0 regs_local=0 regs_eval=0 bytes=53
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int fc; int unk10[18]; int f58; S1 *fn_00407d80(int); int fn_004082d0(S2 *, int); };
struct S2 { int f0; int f4; int f8; };
extern int g_005d2090;
int __stdcall fn_0052764a(S1 *, int);

S1 *S1::fn_00407d80(int p1)
{
    S2 loc12;

    if (fn_0052764a(this, 0)) {
        this->f58 = p1;
        loc12.f4 = this->fc;
        loc12.f0 = 0x47;
        loc12.f8 = p1;
        this->fn_004082d0(&loc12, 0xc);
    }
    return this;
}
