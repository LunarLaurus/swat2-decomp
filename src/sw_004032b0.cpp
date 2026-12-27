// 0x004032b0 OPEN flags=/O1 size=74
// OPEN: DIFFERENT size differs: the object's function "?fn_004032b0@@YAXPAUS2@@PAUS3@@@Z" is 75 bytes, declared 74 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=11 size=1 slots=0 regs_local=0 regs_eval=5 bytes=62
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S4 *f0; };
struct S2 { int unk0; int unk4; int unk8; int fc; };
struct S3 { int unk0; int f4; int f8; };
struct S4 { virtual void vf0(void); virtual int vf1(int); };
int __stdcall fn_00527620(int, int);
S4 *fn_0052763e(void);

void fn_004032b0(S2 *p1, S3 *p2)
{
    S4 *v0;
    int v1;
    int v2;

    if (!p1->fc) {
        v0 = 0;
        goto L004032c5;
    }
    v0 = fn_0052763e();
L004032c5:
    v2 = (v1 = p2->f8) - 1;
    if (v2 < 0) {
        goto L004032f8;
    }
    for (;;) {
        if (((S1 *)(p2->f4 + v2 * 4))->f0 == v0) {
            goto L004032e3;
        }
        if (--v2 < 0) {
            break;
        }
    }
    return;
L004032e3:
    fn_00527620(v2, 1);
    if (v0) {
        v0->vf1(1);
    }
L004032f8:
    ;
}
