// 0x00481100 OPEN flags=/O2 size=228
// OPEN: DIFFERENT size differs: the object's function "?fn_00481100@S1@@QAEHPAUS2@@@Z" is 144 bytes, declared 228; DISTANCE order=36 size=84 slots=0 regs_local=3 regs_eval=11 bytes=97
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[13]; S3 *f58; int fn_00481100(S2 *); int fn_00481330(S2 *); S3 *fn_00526c20(S2 *); };
struct S2 { int f0; int f4; };
struct S3 { int fn_00526e90(int, int, int, int, int); };
extern int g_00541d24;
S1 *fn_005272b0(int);
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_00527a34(int);
int __stdcall fn_00527b30(int);
extern "C" __declspec(dllimport) int __stdcall ClientToScreen(int, S2 *);
extern "C" __declspec(dllimport) int __stdcall SetCapture(int);

int S1::fn_00481100(S2 *p1)
{
    int v0;
    S1 *v1;
    S3 *v2;

    v0 = this->fn_00481330(p1);
    if (!v0) {
        v1 = this;
    } else {
        fn_00527776();
        fn_00527b30(((int (__stdcall *)(int, int))g_00541d24)(9, 0) & 0xffff);
        v1 = fn_005272b0(0x70);
        if (v1) {
            v2 = v1->fn_00526c20(p1);
        } else {
            v2 = 0;
        }
        this->f58 = v2;
        ClientToScreen(this->f20, p1);
        this->f58->fn_00526e90(p1->f0, p1->f4, 0x1f4, (int)this + 0x5c, 0);
        fn_00527a34(SetCapture(this->f20));
        v0 = fn_005275de();
    }
    return v0;
}
