// 0x00403300 OPEN flags=/O2 /GX size=88
// OPEN: DIFFERENT size differs: the object's function "?fn_00403300@@YAHPAUS1@@HPAUS2@@@Z" is 112 bytes, declared 88 (if the 24 extra bytes are the file's own static init and exit code, declare behind=24 on the header line); DISTANCE order=31 size=24 slots=0 regs_local=0 regs_eval=0 bytes=35
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int f4; };
struct S2 { int unk0; int unk4; int f8; };
struct S3 { int f0; S1 *f4; int f8; };
extern int g_00541ee8;
int fn_004033f0(S2 *, int);
S3 *fn_005272b0(int);
int __stdcall fn_00527614(int, S3 *);
int __stdcall fn_00527638(S3 *);

int fn_00403300(S1 *p1, int p2, S2 *p3)
{
    int v0;
    S3 *v1;
    S3 *v2;
    int v3;
    int v4;

L00403300:
    v0 = fn_004033f0(p3, p1->f4);
    if (v0 != 0) {
        v4 = v0;
        goto L00403355;
    }
L0040331b:
    v1 = fn_005272b0(0xc);
    if (!v1) {
        goto L0040333d;
    }
L00403329:
    v1->f4 = p1;
    v1->f0 = (int)&g_00541ee8;
    v1->f8 = p2;
    v2 = v1;
    goto L0040333f;
L0040333d:
    v2 = 0;
L0040333f:
    fn_00527614(p3->f8, v2);
    v4 = fn_00527638(v2);
L00403355:
    return v4;
}
