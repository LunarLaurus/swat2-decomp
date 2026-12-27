// 0x004ba0b0 OPEN flags=/O2 size=227
// OPEN: DIFFERENT size differs: the object's function "?fn_004ba0b0@S2@@QAEHXZ" is 128 bytes, declared 227; DISTANCE order=34 size=99 slots=0 regs_local=1 regs_eval=2 bytes=86
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { virtual void vf0(void); virtual int vf1(int); };
struct S2 { int f0; int unk4[212]; int f354; int fn_004ba0b0(void); int fn_0050bd60(void); };
struct S3 { int unk0[281]; S4 *f464; int f468; };
struct S4 { S5 *f0; };
struct S5 { virtual void vf0(void); virtual int vf1(int); };
extern int g_0054d8f8;
extern S3 *g_005d2fa0;
int fn_005275de(void);
int __stdcall fn_00527620(int, int);

int S2::fn_004ba0b0(void)
{
    S3 *v0;

    this->f0 = (int)&g_0054d8f8;
    while (g_005d2fa0->f468 != 0) {
        v0 = g_005d2fa0;
        if (!v0->f464->f0) {
        } else {
            v0->f464->f0->vf1(1);
            v0 = g_005d2fa0;
        }
        fn_00527620(0, 1);
    }
    if (this->f354) {
        ((S1 *)(this->f354 + 4))->vf1(1);
    }
    fn_005275de();
    fn_005275de();
    fn_005275de();
    fn_005275de();
    return this->fn_0050bd60();
}
