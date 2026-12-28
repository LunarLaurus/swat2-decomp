// 0x00403300 OPEN flags=/O2 size=88
// OPEN: DIFFERENT size differs: the object's function "?fn_00403300@@YAHPAUS1@@HPAUS2@@@Z" is 96 bytes, declared 88 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=16 size=8 slots=0 regs_local=0 regs_eval=0 bytes=17
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int f8; };
struct S3 { int f0; S1 *f4; int f8; };
extern int g_00541ee8;
int fn_004033f0(S2 *, int);
S3 *fn_005272b0(int);
int __stdcall fn_00527614(int, S3 *);
int __stdcall fn_00527638(S3 *);

int fn_00403300(S1 *p1, int p2, S2 *p3)
{
    S3 *v0;
    S3 *v1;

    if (fn_004033f0(p3, p1->f4) != 0) {
        return 1;
    }
    if (v0 = fn_005272b0(0xc)) {
        v0->f4 = p1;
        v0->f0 = (int)&g_00541ee8;
        v0->f8 = p2;
        v1 = v0;
    } else {
        v1 = 0;
    }
    fn_00527638(v1);
    fn_00527614(p3->f8, v1);
    return 1;
}
