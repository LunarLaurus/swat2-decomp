// 0x0043ba60 OPEN flags=/O2 size=108
// OPEN: DIFFERENT size differs: the object's function "?fn_0043ba60@S2@@QAEXXZ" is 112 bytes, declared 108 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=8 size=4 slots=0 regs_local=3 regs_eval=2 bytes=12
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0[84]; int f150; };
struct S2 { int unk0; S1 *f4; void fn_0043ba60(void); int fn_005163b0(void); };
struct S3 { int unk0[56]; S5 *fe0; };
struct S4 { int unk0[87]; S6 *f15c; };
struct S5 { int fn_00448de0(int, int); int fn_00448f70(int, int); };
struct S6 { int unk0[88]; int f160; };
extern int g_00541c0c;
extern S3 *g_005d23dc;
extern S4 *g_005d2fa0;

void S2::fn_0043ba60(void)
{
    this->fn_005163b0();
    if (this->f4->f150) {
        ((int (*)(int, S1 *))this->f4->f150)(1, this->f4);
    }
    if (g_005d2fa0->f15c->f160) {
        g_005d23dc->fe0->fn_00448de0(0xaf, 1);
        g_005d23dc->fe0->fn_00448f70(0xaf, 1);
    }
    ((int (*)(void))g_00541c0c)();
}
