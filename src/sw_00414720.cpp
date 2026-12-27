// 0x00414720 OPEN flags=/O2 size=123
// OPEN: DIFFERENT size differs: the object's function "?fn_00414720@S1@@QAEXXZ" is 112 bytes, declared 123; DISTANCE order=3 size=11 slots=0 regs_local=0 regs_eval=3 bytes=59
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int f4; S6 *f8; S2 *fc; int unk10; S5 *f14; void fn_00414720(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };
struct S3 { int unk0[87]; S4 *f15c; };
struct S4 { int unk0[251]; int f3ec; int unk3f0; int f3f4; };
struct S5 { int fn_005248b0(int); };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_005d25b0;
extern S3 *g_005d2fa0;
int __stdcall fn_0050cfa0(S5 *, int, int);

void S1::fn_00414720(void)
{
    S3 *v3;
    S3 *v1;
    S2 *v2;

    if (v2 = this->fc) {
        v2->vf1(1);
        this->fc = 0;
    }
    fn_0050cfa0(this->f14, this->f4, 0x33);
    this->f14->fn_005248b0(0xfa);
    if (g_005d25b0 == 4) {
        (v3 = g_005d2fa0)->f15c->f3f4 = 0;
        (v1 = g_005d2fa0)->f15c->f3ec++;
    }
    this->f8->f14 = 1;
}
