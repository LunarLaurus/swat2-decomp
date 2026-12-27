// 0x004844e0 OPEN flags=/O2 size=203
// OPEN: DIFFERENT size differs: the object's function "?fn_004844e0@S1@@QAEHXZ" is 208 bytes, declared 203 (if the 5 extra bytes are the file's own static init and exit code, declare behind=5 on the header line); DISTANCE order=25 size=5 slots=0 regs_local=6 regs_eval=5 bytes=76
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0[52]; int fd0; int unkd4[89]; int f238; unsigned char f23c; int fn_004844e0(void); };
struct S2 { int unk0[58]; S3 *fe8; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_00514d50(void); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_0045d760(void); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_0048bb60(void); };
extern int g_00541e4c;
extern S4 *g_005d23ec;
extern S5 *g_005d25d4;
int fn_004797d0(void);
S2 *fn_005027a0(void);
int __stdcall fn_00527a34(int);
int __stdcall fn_00527a3a(int);
int __stdcall fn_00527e6c(int);
extern "C" __declspec(dllimport) int __stdcall GetParent(int);

int S1::fn_004844e0(void)
{
    S2 *v0;
    S3 *v1;
    S2 *v2;

    if (this->fd0) {
        v0 = fn_005027a0();
        v1 = v0->fe8;
        this->f238 = 0;
        this->f23c = 0;
        v1->fn_00514d50();
        g_005d25d4->fn_0048bb60();
        g_005d23ec->fn_0045d760();
        fn_00527a34(GetParent(v1->f20));
        fn_00527a3a(5);
        fn_00527a34(GetParent(g_005d25d4->f20));
        fn_00527a3a(5);
        fn_004797d0();
        fn_00527a34(GetParent(g_005d23ec->f20));
        return fn_00527a3a(5);
    }
    this->fd0 = 1;
    v2 = fn_005027a0();
    fn_005027a0();
    return fn_00527e6c((int)v2 + 0xec);
}
