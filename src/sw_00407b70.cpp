// 0x00407b70 OPEN flags=/O2 size=83
// OPEN: DIFFERENT size differs: the object's function "?fn_00407b70@S1@@QAEPAU1@D@Z" is 80 bytes, declared 83; DISTANCE order=2 size=3 slots=0 regs_local=0 regs_eval=0 bytes=61
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; int unk28[14]; int f60; int f64; S1 *fn_00407b70(char); int fn_004082d0(S2 *, int); };
struct S2 { int f0; int f4; char f8; char f9; short unka; };
extern int g_005d2090;
int __stdcall fn_0052764a(S1 *, int);

S1 *S1::fn_00407b70(char p1)
{
    S2 loc12;

    if (fn_0052764a(this, 0)) {
        this->f24 = 0;
        this->f60 = 0;
        this->f64 = 0;
        loc12.f0 = 0x42;
        loc12.f4 = this->fc;
        loc12.f9 = p1;
        loc12.f8 = 0;
        this->fn_004082d0(&loc12, 0xc);
    }
    return this;
}
