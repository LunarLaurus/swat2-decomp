// 0x004be7b0 OPEN flags=/O2 size=158
// OPEN: DIFFERENT size differs: the object's function "?fn_004be7b0@S1@@QAEXXZ" is 96 bytes, declared 158; DISTANCE order=19 size=62 slots=0 regs_local=1 regs_eval=2 bytes=67
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; int unk4[258]; S3 *f40c; void fn_004be7b0(void); int fn_0050bd60(void); };
struct S2 { int unk0[281]; S4 *f464; int f468; };
struct S3 { int fn_00470a60(void); };
struct S4 { S5 *f0; };
struct S5 { virtual void vf0(void); virtual int vf1(int); };
extern int g_0054db50;
extern S2 *g_005d2fa0;
int __stdcall fn_00527620(int, int);

void S1::fn_004be7b0(void)
{
    S2 *v0;

    this->f0 = (int)&g_0054db50;
    while (g_005d2fa0->f468 != 0) {
        v0 = g_005d2fa0;
        if (!v0->f464->f0) {
        } else {
            v0->f464->f0->vf1(1);
            v0 = g_005d2fa0;
        }
        fn_00527620(0, 1);
    }
    if (this->f40c) {
        this->f40c->fn_00470a60();
    }
    this->fn_0050bd60();
}
