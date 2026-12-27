// 0x005051b0 OPEN flags=/O2 size=279
// OPEN: DIFFERENT size differs: the object's function "?fn_005051b0@@YAHHHHHH@Z" is 192 bytes, declared 279; DISTANCE order=38 size=87 slots=0 regs_local=0 regs_eval=6 bytes=158
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[40]; int fa0; int unka4; int fa8; int fn_00505420(int, int, int, int, int); int fn_005054e0(void); };
struct S2 { S3 *f0; };
struct S3 { int unk0[31]; int f7c; };
int fn_00527674(void);
S2 *fn_00527a64(void);

int fn_005051b0(int p1, int p2, int p3, int p4, int p5)
{
    int v0;
    S1 *v1;
    int v2;
    S1 loc172;

    if (p5) {
        (&loc172)->fn_00505420(p1, p2, p3, p4, p5);
        loc172.fa8 = 0;
        loc172.fa8 = -1;
        v1 = &loc172;
        v2 = fn_00527674();
    } else {
        if (fn_00527a64()) {
            v0 = ((int (*)(void))fn_00527a64()->f0->f7c)();
        } else {
            v0 = 0;
        }
        (&loc172)->fn_00505420(p1, p2, p3, p4, v0);
        loc172.fa8 = 1;
        loc172.fa8 = -1;
        v1 = &loc172;
        v2 = fn_00527674();
    }
    v1->fn_005054e0();
    if (!(p2 & 4)) {
    } else if (v2 == 1) {
        v2 = 6;
    } else if (v2 != 2) {
    } else {
        v2 = 7;
    }
    return v2;
}
