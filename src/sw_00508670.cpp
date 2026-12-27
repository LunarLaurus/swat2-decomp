// 0x00508670 OPEN flags=/O2 size=97
// OPEN: DIFFERENT size differs: the object's function "?fn_00508670@S1@@QAEXXZ" is 96 bytes, declared 97; DISTANCE order=27 size=1 slots=0 regs_local=2 regs_eval=0 bytes=69
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[130]; S2 *f208; int unk20c[138]; int f434; int f438; void fn_00508670(void); };
struct S2 { S2 *f0; int unk4; S4 *f8; };
struct S3 { int fn_0045b170(int); };
struct S4 { int fn_00442aa0(int); };
extern int g_005d23dc;
extern S3 *g_005d23ec;
int __stdcall fn_0044a570(int);
int fn_005277f4(void);

void S1::fn_00508670(void)
{
    S2 *v0;
    S2 *v2;

    g_005d23ec->fn_0045b170(0);
    this->f438 = -1;
    this->f434 = 0;
    v0 = this->f208;
    while (v0 != 0) {
        v2 = v0->f0;
        v0->f8->fn_00442aa0(0);
        v0 = v2;
    }
    fn_005277f4();
    fn_0044a570(this->f434);
}
