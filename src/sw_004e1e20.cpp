// 0x004e1e20 OPEN flags=/O2 size=232
// OPEN: DIFFERENT size differs: the object's function "?fn_004e1e20@@YGHH@Z" is 160 bytes, declared 232; DISTANCE order=48 size=72 slots=0 regs_local=5 regs_eval=6 bytes=114
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int f0; int f4; int f8; int unkc; int unk10; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
int fn_005275de(void);
S3 *__stdcall fn_00527770(int);
int fn_00527776(void);
int __stdcall fn_00527782(int, S2 *);
int __stdcall fn_005277b8(S1 *);
int fn_005277dc(void);
int __stdcall fn_00527bae(char);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

int __stdcall fn_004e1e20(int p1)
{
    int v0;
    int v1;
    int v2;
    int v3;
    S1 loc24;
    S2 loc20;

    loc20.f4 = 0;
    v0 = SendMessageA(fn_00527770(0x81)->f20, 0x188, 0, 0);
    fn_00527776();
    fn_00527782(v0, &loc20);
    fn_00527776();
    fn_005277dc();
    v1 = loc20.f0;
    v2 = *(int *)((char *)v1 - 8);
    if (v2 > 0) {
        v3 = 0;
        for (;;) {
            if (((char *)v3)[loc20.f0] == 0x2e) {
                goto L004e1ebf;
            }
            fn_00527bae(((char *)v3)[loc20.f0]);
            if ((v3 + 1) >= v2) {
                break;
            }
            v3 += 1;
        }
    }
L004e1ebf:
    fn_005277b8(&loc24);
    loc20.f4 = 1;
    fn_005275de();
    fn_005275de();
    return p1;
}
