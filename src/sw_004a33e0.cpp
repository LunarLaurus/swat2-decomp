// 0x004a33e0 OPEN flags=/O2 size=62
// OPEN: DIFFERENT size differs: the object's function "?fn_004a33e0@S2@@QAEHXZ" is 64 bytes, declared 62 (if the 2 extra bytes are the file's own static init and exit code, declare behind=2 on the header line); DISTANCE order=20 size=2 slots=0 regs_local=1 regs_eval=2 bytes=36
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int fn_00484300(void); };
struct S2 { int fn_004a33e0(void); };
struct S3 { S4 *f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[31]; int f7c; };
int __stdcall fn_005278c0(int);
S3 *fn_00527a64(void);

int S2::fn_004a33e0(void)
{
    S1 *v0 = ((S1 * (*)(void))fn_00527a64()->f0->f7c)();

    fn_00527a64() ? v0->fn_00484300() : ((S1 *)0)->fn_00484300();
    return fn_005278c0(0);
}
