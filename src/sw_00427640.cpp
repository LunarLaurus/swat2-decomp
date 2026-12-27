// 0x00427640 OPEN flags=/O2 size=183
// OPEN: DIFFERENT size differs: the object's function "?fn_00427640@S1@@QAEPAU1@HPAUS2@@HHHHH@Z" is 128 bytes, declared 183; DISTANCE order=47 size=55 slots=4 regs_local=11 regs_eval=0 bytes=107
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; int unk8[15]; int f44; int fn_00425590(int, int, int, int, int, int, int); S1 *fn_00427640(int, S2 *, int, int, int, int, int); };
struct S2 { virtual void vf0(void); virtual int vf1(int); S3 *f4; };
struct S3 { S3 *f0; int unk4; int f8; };
extern int g_00544090;
extern int g_00544098;
int __stdcall fn_00527650(int);
int __stdcall fn_005277a0(int);

S1 *S1::fn_00427640(int p1, S2 *p2, int p3, int p4, int p5, int p6, int p7)
{
    S3 *v0;
    S3 *v2;

    this->fn_00425590(p1, p3, p4, p5, p6, p7, 1);
    fn_005277a0(0xa);
    this->f0 = (int)&g_00544098;
    this->f4 = (int)&g_00544090;
    this->f44 = 1;
    v0 = p2->f4;
    while (v0 != 0) {
        v2 = v0->f0;
        fn_00527650(v0->f8);
        v0 = v2;
    }
    if (p2) {
        p2->vf1(1);
    }
    return this;
}
