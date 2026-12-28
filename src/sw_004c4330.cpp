// 0x004c4330 OPEN flags=/O2 size=372
// OPEN: DIFFERENT size differs: the object's function "?fn_004c4330@S1@@QAEHH@Z" is 384 bytes, declared 372 (if the 12 extra bytes are the file's own static init and exit code, declare behind=12 on the header line); DISTANCE order=71 size=12 slots=0 regs_local=1 regs_eval=0 bytes=249
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[47]; int fbc; int fc0; int fc4; int unkc8[19]; int f114; int f118; int unk11c[180]; int f3ec; int fn_004c4330(int); int fn_0050cff0(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int f0; int f4; int unk8; int unkc; int fn_005275de(void); int fn_00527776(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[56]; S5 *fe0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[87]; S6 *f15c; };
struct S5 { int fn_00448f70(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0[50]; int fc8; int unkcc[110]; int f284; };
extern int g_0059d944;
extern S3 *g_005d23dc;
extern S4 *g_005d2fa0;
int fn_0043fe70(int, int, int, int, int);
int fn_005051b0(int, int, int, int, int);
int fn_00512220(int);
int fn_00527800(S2 *, int, int);
void fn_004c44f0(void);

int S1::fn_004c4330(int p1)
{
    S2 loc16;

    (&loc16)->fn_00527776();
    switch (p1) {
    case 9:
        break;
    case 0xa:
        this->fc0 = 1;
        g_005d2fa0->f15c->f284 = 1;
        goto L004c4467;
    case 0xb:
        this->fc4 = 1;
        g_005d2fa0->f15c->f284 = 1;
        goto L004c4467;
    case 0xc:
    case 0xd:
        goto L004c4467;
    case 0xe:
        this->fn_0050cff0();
        this->f3ec = fn_0043fe70(0, 0xd, 0, (int)fn_004c44f0, 0x34);
        this->f118 = 1;
        this->f114 = 1;
        fn_00512220(0);
        g_005d23dc->fe0->fn_00448f70(0xaf, 0);
        g_005d2fa0->f15c->fc8 = 1;
        goto L004c4467;
    default:
        fn_00527800(&loc16, (int)&g_0059d944, p1);
        fn_005051b0(loc16.f0, 0, 0, 0, 0);
L004c4467:
        return (&loc16)->fn_005275de();
    }
    this->fbc = 1;
    g_005d2fa0->f15c->f284 = 1;
    goto L004c4467;
}
