// 0x0044c4b0 MATCH flags=/O2 size=74
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_00448f20(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[21]; S3 *f78; int unk7c; int unk80; int unk84; int f88; int unk8c[25]; unsigned char ff0; int fn_0044c4b0(void); int fn_005278b4(void); };
struct S3 { int fn_00407b70(int); };
extern "C" __declspec(dllimport) int __stdcall PostMessageA(int, int, int, int);

int S2::fn_0044c4b0(void)
{
    this->f78->fn_00407b70(0);
    this->ff0 = ((S1 *)((int *)this)[this->f88 + 42])->fn_00448f20(0xd8);
    PostMessageA(this->f20, 0xf6, 1, this->ff0 & 0xff);
    return this->fn_005278b4();
}
