// 0x004a58f0 OPEN flags=/O2 size=157
// OPEN: DIFFERENT size differs: the object's function "?fn_004a58f0@S1@@QAEXXZ" is 112 bytes, declared 157; DISTANCE order=42 size=45 slots=0 regs_local=2 regs_eval=2 bytes=58
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { void fn_004a58f0(void); int fn_004a5ff0(void); };
struct S2 { int fn_0044d780(int, int); };
struct S3 { S4 *f0; };
struct S4 { int unk0[31]; int f7c; };
extern int g_005d23e0;
S2 *fn_005272b0(int);
int fn_005278b4(void);
int __stdcall fn_005278c0(int);
S3 *fn_00527a64(void);

void S1::fn_004a58f0(void)
{
    S2 *v0;
    int v1;

    this->fn_004a5ff0();
    fn_005278c0(0);
    v0 = fn_005272b0(0x2b8);
    if (v0) {
        if (!fn_00527a64()) {
            v1 = v0->fn_0044d780(0, 1);
        } else {
            v1 = v0->fn_0044d780(((int (*)(void))fn_00527a64()->f0->f7c)(), 1);
        }
    } else {
        v1 = 0;
    }
    g_005d23e0 = v1;
    fn_005278b4();
}
