// 0x004056d0 OPEN flags=/O2 /GX size=40
// OPEN: DIFFERENT size differs: the object's function "?fn_004056d0@@YAXPAUS2@@H@Z" is 64 bytes, declared 40 (if the 24 extra bytes are the file's own static init and exit code, declare behind=24 on the header line); DISTANCE order=15 size=24 slots=0 regs_local=0 regs_eval=0 bytes=32
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[87]; unsigned char f15c; };
struct S2 { int unk0; int f4; int f8; };

void fn_004056d0(S2 *p1, int p2)
{
    int v0;

L004056d0:
    if ((p1->f8 - 1) < 0) {
        goto L004056f7;
    }
L004056da:
    v0 = p1->f8 - 1;
L004056e6:
    ((S1 *)((int *)p1->f4)[v0 - 1 + 1])->f15c = !p2;
    if ((v0 - 1) >= 0) {
        v0 -= 1;
        goto L004056e6;
    }
L004056f6:
L004056f7:
    return;
}
