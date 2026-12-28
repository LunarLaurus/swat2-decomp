// 0x004032b0 OPEN flags=/O2 size=74
// OPEN: DIFFERENT size differs: the object's function "?fn_004032b0@@YAXPAUS2@@PAUS3@@@Z" is 80 bytes, declared 74 (if the 6 extra bytes are the file's own static init and exit code, declare behind=6 on the header line); DISTANCE order=9 size=6 slots=0 regs_local=0 regs_eval=9 bytes=61
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S4 *f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int unk8; int fc; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int f4; int f8; };
struct S4 { virtual void vf0(void); virtual int vf1(int); };
int __stdcall fn_00527620(char, int);
S4 *fn_0052763e(void);

void fn_004032b0(S2 *p1, S3 *p2)
{
    S4 *v0;
    int v5;

    if (!p1->fc) {
        v0 = 0;
        goto L004032c5;
    }
    v0 = fn_0052763e();
L004032c5:
    if ((v5 = p2->f8 - 1) < 0) {
        return;
    }
    while (1) {
        if (((S1 *)(p2->f4 + v5 * 4))->f0 != v0) {
            if (--v5 < 0) {
                break;
            }
        } else {
            goto L004032e3;
        }
    }
    return;
L004032e3:
    fn_00527620(v5, 1);
    if (v0) {
        v0->vf1(1);
    }
}
