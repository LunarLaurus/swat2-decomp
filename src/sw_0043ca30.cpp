// 0x0043ca30 OPEN flags=/O2 size=132
// OPEN: DIFFERENT size differs: the object's function "?fn_0043ca30@S1@@QAEHXZ" is 80 bytes, declared 132; DISTANCE order=18 size=52 slots=0 regs_local=1 regs_eval=0 bytes=48
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; S2 *f8; int fn_0043ca30(void); int fn_0043edd0(void); };
struct S2 { int unk0[71]; int f11c; };
struct S3 { int fn_0051ad80(int); };
extern int g_005436e0;
extern int g_005436e8;
extern int g_00545cfc;
extern int g_00545d00;
extern S3 *g_005d313c;

int S1::fn_0043ca30(void)
{
    S2 *v0;
    int v1;

L0043ca30:
    this->f0 = (int)&g_00545d00;
    this->f4 = (int)&g_00545cfc;
    v0 = this->f8;
    v1 = v0->f11c;
    if (!v1) {
        goto L0043ca88;
    }
L0043ca6f:
    g_005d313c->fn_0051ad80(v1);
    this->f8->f11c = 0;
L0043ca88:
    this->f0 = (int)&g_005436e8;
    this->f4 = (int)&g_005436e0;
    return this->fn_0043edd0();
}
