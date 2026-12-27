// 0x00424c50 OPEN flags=/O2 size=123
// OPEN: DIFFERENT size differs: the object's function "?fn_00424c50@S2@@QAEHXZ" is 80 bytes, declared 123; DISTANCE order=25 size=43 slots=0 regs_local=1 regs_eval=0 bytes=50
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int fn_004254b0(int); };
struct S2 { int f0; int unk4[28]; int f74; int unk78; int unk7c; int unk80; int unk84; int f88; int fn_00424930(void); int fn_00424c50(void); };
struct S3 { int fn_0051ad80(int); };
extern int g_00541ed0;
extern int g_00543f20;
extern int g_00543f28;
extern S3 *g_005d313c;

int S2::fn_00424c50(void)
{
    S1 *v0;
    int v1;

L00424c50:
    v0 = (S1 *)((int)this + 4);
    this->f0 = (int)&g_00543f28;
    v0->f0 = (int)&g_00543f20;
    v1 = this->f74;
    if (!v1) {
        goto L00424ca1;
    }
L00424c8c:
    g_005d313c->fn_0051ad80(v1);
    v0->fn_004254b0(0);
L00424ca1:
    this->f88 = (int)&g_00541ed0;
    return this->fn_00424930();
}
