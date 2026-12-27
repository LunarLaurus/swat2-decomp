// 0x00403490 OPEN flags=/O2 size=268
// OPEN: DIFFERENT size differs: the object's function "?fn_00403490@@YAXPAUS1@@PAUS2@@HHHH@Z" is 272 bytes, declared 268 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=34 size=4 slots=0 regs_local=5 regs_eval=4 bytes=212
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[101]; S3 *f194; };
struct S2 { int unk0[122]; int f1e8; int unk1ec; int f1f0; };
struct S3 { int unk0; int f4; int f8; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int f4; int unk8; int unkc; int f10; int f14; };
extern int g_00541d1c;
int fn_00403380(S1 *, S4 *);
int fn_004033a0(int, S4 *);
int fn_004033f0(int, int);

void fn_00403490(S1 *p1, S2 *p2, int p3, int p4, int p5, int p6)
{
    S3 *v2;
    int v3;
    S4 *v4;
    int v6;
    S4 *v7;
    int v9;
    int v10;
    int v11;
    int v12;
    int v14;

    v2 = p1->f194;
    v14 = 0;
    if (v2->f8 <= 0) {
        v4 = 0;
        goto L00403594;
    }
    v3 = 0;
    v4 = 0;
    for (;;) {
        v6 = v2->f4;
        v7 = (S4 *)((int *)v6)[v3];
        if (v7->vf5() != 6) {
            goto L00403576;
        }
        if (!fn_00403380(p1, v7)) {
            goto L00403576;
        }
        if (!fn_004033a0(p3, v7)) {
            goto L00403576;
        }
        if (fn_004033f0(p6, v7->f4) != 0) {
            goto L00403576;
        }
        v9 = p2->f1e8;
        if (p6 != v9) {
            goto L0040351b;
        }
        v9 = p2->f1f0;
L0040351b:
        if (fn_004033f0(v9, v7->f4) != 0) {
            goto L00403576;
        }
        if (v4) {
            v10 = v7->f10;
            v11 = v7->f14;
            v12 = ((int (*)(int, int, int, int))g_00541d1c)(p4, p5, v4->f10, v4->f14);
            if (((int (*)(int, int, int, int))g_00541d1c)(p4, p5, v10, v11) >= v12) {
                goto L00403576;
            }
        }
        v4 = v7;
L00403576:
        v14 = v14 + 1;
        v2 = p1->f194;
        if (v14 >= v2->f8) {
            break;
        }
        v3 = v14;
        p1 = p1;
    }
L00403594:
    ;
}
