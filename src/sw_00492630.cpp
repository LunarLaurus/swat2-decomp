// 0x00492630 OPEN flags=/O2 size=90
// OPEN: DIFFERENT size differs: the object's function "?fn_00492630@S2@@QAEHH@Z" is 96 bytes, declared 90 (if the 6 extra bytes are the file's own static init and exit code, declare behind=6 on the header line); DISTANCE order=15 size=6 slots=0 regs_local=0 regs_eval=4 bytes=55
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int fn_00484300(void); };
struct S2 { int unk0[21]; int f54; int fn_00492630(int); };
struct S3 { S4 *f0; };
struct S4 { int unk0[31]; int f7c; };
extern int g_00541ac8;
S3 *fn_00527a64(void);
int __stdcall fn_00527c8c(int);
int __stdcall fn_00527c92(int, int, int);

int S2::fn_00492630(int p1)
{
    (fn_00527a64() ? ((S1 * (*)(void))fn_00527a64()->f0->f7c)() : 0)->fn_00484300();
    if (((int (*)(void))g_00541ac8)()) {
        if (this->f54 != 0) {
            goto L0049267a;
        }
        fn_00527c92(0, 0x4d2, 0);
        return 0;
    }
L0049267a:
    return fn_00527c8c(p1);
}
