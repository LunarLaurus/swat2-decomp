// 0x00523cd0 OPEN flags=/O2 size=139
// OPEN: DIFFERENT size differs: the object's function "?fn_00523cd0@S1@@QAEPAU1@HHHDHH@Z" is 144 bytes, declared 139 (if the 5 extra bytes are the file's own static init and exit code, declare behind=5 on the header line); DISTANCE order=8 size=5 slots=0 regs_local=9 regs_eval=5 bytes=94
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_00442980(S2 *); S1 *fn_00523cd0(int, int, int, char, int, int); };
struct S2 { int f0; int f4; int f8; int fc; int f10; int unk14; int unk18; int f1c; int f20; int f24; };
struct S3 { int unk0[60]; unsigned char ff0; };
extern int g_00541a94;
extern int g_00541d94;
extern int g_00542428;
extern S3 *g_005d23dc;
S2 *fn_005272b0(int);

S1 *S1::fn_00523cd0(int p1, int p2, int p3, char p4, int p5, int p6)
{
    S2 *v1;

    ((int (*)(void))g_00541d94)();
    ((int (__stdcall *)(int, char))g_00541a94)(0x19, p3 ? p4 : g_005d23dc->ff0);
    if (v1 = fn_005272b0(0x28)) {
        v1->f4 = 0;
        v1->f1c = 0;
        v1->f20 = 0;
        v1->f0 = (int)&g_00542428;
    } else {
        v1 = 0;
    }
    v1->fc = p1;
    v1->f8 = p5;
    v1->f24 = p6 & 0xff;
    v1->f4 = 0xb;
    v1->f10 = p2;
    v1->f20 = 0;
    this->fn_00442980(v1);
    return this;
}
