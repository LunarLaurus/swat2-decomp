// 0x00507d80 OPEN flags=/O2 size=189
// OPEN: DIFFERENT size differs: the object's function "?fn_00507d80@S3@@QAEPAUS1@@PAUS4@@@Z" is 176 bytes, declared 189; DISTANCE order=28 size=13 slots=0 regs_local=8 regs_eval=2 bytes=134
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S1 *fn_0045b170(int); };
struct S2 { int unk0[15]; int f3c; };
struct S3 { int unk0[269]; S4 *f434; int f438; int unk43c[33]; S1 *f4c0; int unk4c4; int f4c8; S1 *fn_00507d80(S4 *); int fn_00508670(void); };
struct S4 { int fn_00442aa0(int); };
extern int g_00541bcc;
extern int g_00541d94;
extern int g_005d23dc;
extern S1 *g_005d23ec;
int __stdcall fn_0044a570(S4 *);
int __stdcall fn_00527638(S4 *);

S1 *S3::fn_00507d80(S4 *p1)
{
    int v1;
    int v2;
    S1 *v3;
    S1 *v4;

    v4 = ((S1 * (*)(void))g_00541bcc)();
    if (!v4) {
        goto L00507e37;
    }
    this->fn_00508670();
    v1 = g_00541d94;
    this->f434 = p1;
    if (!g_005d23ec) {
        v3 = g_005d23ec;
        goto L00507dcd;
    }
    if (!p1) {
        goto L00507dbf;
    }
    v2 = ((int (*)(void))v1)();
    goto L00507dc1;
L00507dbf:
    v2 = 0;
L00507dc1:
    v3 = g_005d23ec->fn_0045b170(v2);
L00507dcd:
    if (this->f434 != 0) {
        goto L00507de7;
    }
    this->f438 = -1;
    return v3;
L00507de7:
    this->f438 = ((S2 * (*)(void))v1)()->f3c;
    fn_00527638(this->f434);
    this->f434->fn_00442aa0(2);
    fn_0044a570(this->f434);
    if (!this->f4c0) {
        v4 = this->f4c0;
        goto L00507e37;
    }
    this->f4c8 = 1;
    v4 = this->f4c0;
L00507e37:
    return v4;
}
