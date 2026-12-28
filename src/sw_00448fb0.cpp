// 0x00448fb0 MATCH flags=/O2 size=87
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_00448fb0(int, int, int); int fn_00527830(void); };
struct S2 { int fn_005278b4(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int f0; int unk4; int unk8; int unkc; };
S2 *__stdcall fn_00527a34(int);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S3 *);
extern "C" __declspec(dllimport) int __stdcall GetParent(unsigned int);
extern "C" __declspec(dllimport) int __stdcall PtInRect(S3 *, int, int);

int S1::fn_00448fb0(int p1, int p2, int p3)
{
    S2 *v0;
    S3 loc16;

    GetClientRect(this->f20, &loc16);
    if (PtInRect(&loc16, p2, p3) == 0) {
        if (!(v0 = fn_00527a34(GetParent(this->f20)))) {
            return this->fn_00527830();
        }
        v0->fn_005278b4();
    }
    return this->fn_00527830();
}
