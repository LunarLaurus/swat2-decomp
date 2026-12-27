// 0x005052d0 OPEN flags=/O2 size=321
// OPEN: DIFFERENT size differs: the object's function "?fn_005052d0@@YAHHHHH@Z" is 208 bytes, declared 321; DISTANCE order=48 size=113 slots=0 regs_local=2 regs_eval=6 bytes=161
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[40]; int fa0; int unka4; int unka8; int fn_00505420(int, int, int, int, int); int fn_005054e0(void); };
struct S2 { int f0; };
struct S3 { S4 *f0; };
struct S4 { int unk0[31]; int f7c; };
int fn_005275de(void);
int fn_00527674(void);
int fn_00527776(void);
S3 *fn_00527a64(void);
int __stdcall fn_00527b30(int);

int fn_005052d0(int p1, int p2, int p3, int p4)
{
    int v0;
    int v1;
    S1 *v2;
    int v3;
    S2 loc176;
    S1 loc172;

    fn_00527776();
    fn_00527b30(p1);
    if (v0) {
        (&loc172)->fn_00505420(loc176.f0, p2, p3, p4, v0);
        v2 = &loc172;
        v3 = fn_00527674();
    } else {
        if (fn_00527a64()) {
            v1 = ((int (*)(void))fn_00527a64()->f0->f7c)();
        } else {
            v1 = 0;
        }
        (&loc172)->fn_00505420(loc176.f0, p2, p3, p4, v1);
        v2 = &loc172;
        v3 = fn_00527674();
    }
    v2->fn_005054e0();
    if (!(p2 & 4)) {
    } else if (v3 == 1) {
        v3 = 6;
    } else if (v3 != 2) {
    } else {
        v3 = 7;
    }
    fn_005275de();
    return v3;
}
