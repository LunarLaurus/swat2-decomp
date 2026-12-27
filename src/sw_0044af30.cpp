// 0x0044af30 OPEN flags=/O2 size=205
// OPEN: DIFFERENT size differs: the object's function "?fn_0044af30@S2@@QAEPAU1@HHH@Z" is 208 bytes, declared 205 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=8 size=3 slots=0 regs_local=0 regs_eval=1 bytes=40
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { char fn_00448ef0(int); };
struct S2 { int unk0[34]; int f88; int unk8c[25]; char ff0; S2 *fn_0044af30(int, int, int); int fn_0044b000(int, int, int, int, int, int); int fn_0044d140(int, int); };
struct S3 { int unk0[58]; S4 *fe8; };
struct S4 { int unk0[30]; int f78; };
struct S5 { int fn_005086e0(void); };
extern S5 *g_005d2fa0;
int __stdcall fn_0044b600(int, int, int, char);
S3 *fn_005027a0(void);

S2 *S2::fn_0044af30(int p1, int p2, int p3)
{
    int v0;
    S4 *v2;
    int v4;

    if (!(v0 = g_005d2fa0->fn_005086e0())) {
        return this;
    }
    v2 = fn_005027a0()->fe8;
    v4 = ((int *)this)[this->f88 + 35];
    if (((S1 *)((int *)this)[this->f88 + 42])->fn_00448ef0(0x99) == 0) {
        if (p3 != 0) {
            goto L0044af99;
        }
        if (-1 != v4) {
            this->fn_0044d140(v0, v4);
            return this;
        }
    }
    if (p3) {
L0044af99:
        fn_0044b600((int)g_005d2fa0 + 0x204, p1, p2, this->ff0);
        return this;
    }
    this->fn_0044b000(((int *)this)[this->f88 + 35], v0, v2->f78, p1, p2, (int)g_005d2fa0 + 0x204);
    return this;
}
