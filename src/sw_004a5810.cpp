// 0x004a5810 OPEN flags=/O2 size=166
// OPEN: DIFFERENT size differs: the object's function "?fn_004a5810@S1@@QAEHXZ" is 160 bytes, declared 166; DISTANCE order=4 size=6 slots=0 regs_local=0 regs_eval=0 bytes=84
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[1129]; char unk11c8; char f11c9; short unk11ca; int unk11cc; short unk11d0; unsigned char f11d2; char unk11d3; int unk11d4[34]; S3 *f125c; int fn_004a5810(void); int fn_004a5ff0(void); };
struct S2 { int unk0[300]; int f4b0; };
struct S3 { virtual void vf0(void); virtual int vf1(int); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern int g_005d25c4;
extern S2 *g_005d2fa0;
int fn_005052d0(int, int, int, int, S1 *);
int fn_005278b4(void);
int __stdcall fn_00527b3c(int);
extern "C" __declspec(dllimport) int __stdcall KillTimer(int, int);
extern "C" __declspec(dllimport) int __stdcall PostMessageA(int, int, int, int);

int S1::fn_004a5810(void)
{
    this->fn_004a5ff0();
    if (this->f11d2) {
        if (g_005d25c4 != 0) {
            goto L004a584d;
        } else if (fn_005052d0(0x139, 4, 0, 0, this) == 7) {
            return fn_005278b4();
        }
    }
L004a584d:
    g_005d2fa0->f4b0 = 0;
    if (this->f125c) {
        KillTimer(this->f125c->f20, 1);
        fn_00527b3c(1);
        if (this->f125c) {
            this->f125c->vf1(1);
        }
        this->f125c = 0;
    }
    this->f11c9 = 1;
    return PostMessageA(this->f20, 0x8cf, 0, 0);
}
