// 0x00489ee0 OPEN flags=/O2 size=201
// OPEN: DIFFERENT size differs: the object's function "?fn_00489ee0@S2@@QAEHXZ" is 192 bytes, declared 201; DISTANCE order=38 size=9 slots=0 regs_local=0 regs_eval=0 bytes=118
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; };
struct S2 { int unk0[28]; S4 *f70; int fn_00489ee0(void); int fn_0048a040(void); };
struct S3 { int unk0[114]; int f1c8; };
struct S4 { int fn_004973a0(void); };
extern int g_00585c44;
extern int g_00585c8c;
extern S3 *g_005d2fa0;
int __stdcall fn_00489fb0(S1 *);
int fn_005051b0(int, int, int, int, int);
int fn_005052d0(int, int, int, int, int);
int __stdcall fn_005278c0(int);
int __stdcall fn_00527a3a(int);
int __stdcall fn_00527eea(int, int);

int S2::fn_00489ee0(void)
{
    this->fn_0048a040();
    fn_00527eea(0x432, (int)this->f70 + 0x3c4);
    if (*(int *)((char *)((S1 *)((int)this->f70 + 0x3c4))->f0 - 8) == 0) {
        return !g_005d2fa0->f1c8 ? fn_005051b0((int)&g_00585c44, 0, 0, 0, 0) : fn_005051b0((int)&g_00585c8c, 0, 0, 0, 0);
    }
    if (!fn_00489fb0((S1 *)((int)this->f70 + 0x3c4))) {
        fn_005278c0(1);
        fn_00527a3a(0);
        return this->f70->fn_004973a0();
    }
    return !g_005d2fa0->f1c8 ? fn_005052d0(0x122, 0, 0, 0, 0) : fn_005052d0(0x123, 0, 0, 0, 0);
}
