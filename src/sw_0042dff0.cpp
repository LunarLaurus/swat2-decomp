// 0x0042dff0 OPEN flags=/O2 size=124
// OPEN: DIFFERENT size differs: the object's function "?fn_0042dff0@S1@@QAEXXZ" is 80 bytes, declared 124; DISTANCE order=28 size=44 slots=0 regs_local=1 regs_eval=0 bytes=52
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int f14; S3 *f18; S3 *f1c; int f20; void fn_0042dff0(void); int fn_0043f110(void); };
struct S2 { int fn_0051ad80(int); };
struct S3 { int fn_00407a90(void); };
extern int g_005447d8;
extern int g_005447e0;
extern S2 *g_005d313c;

void S1::fn_0042dff0(void)
{
    this->f0 = (int)&g_005447e0;
    this->f14 = (int)&g_005447d8;
    if (this->f18) {
        this->f18->fn_00407a90();
    }
    if (this->f20) {
        g_005d313c->fn_0051ad80(this->f20);
    }
    if (this->f1c) {
        this->f1c->fn_00407a90();
    }
    this->fn_0043f110();
}
