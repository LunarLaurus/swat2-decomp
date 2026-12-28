// 0x0046c970 MATCH flags=/O2 size=38
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_0046c970(int, int, int); int fn_00527830(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[16]; S3 *f40; };
struct S3 { int fn_00489650(void); };
S2 *__stdcall fn_00527a34(int);
extern "C" __declspec(dllimport) int __stdcall GetParent(int);

int S1::fn_0046c970(int p1, int p2, int p3)
{
    fn_00527a34(GetParent(this->f20))->f40->fn_00489650();
    return this->fn_00527830();
}
