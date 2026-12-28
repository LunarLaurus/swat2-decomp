// 0x004d1ef0 OPEN flags=/O2 size=157
// OPEN: DIFFERENT byte 31 (address 0x004d1f0f) differs; DISTANCE order=6 size=0 slots=0 regs_local=1 regs_eval=2 bytes=92
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[17]; int f44; int fn_004d1ef0(S2 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int f4; int f8; int unkc; int unk10; int unk14; };
int __stdcall fn_005278a2(int);
int fn_00527a16(void);
int __stdcall fn_00527a5e(short, int, int);
int __stdcall fn_00527b2a(int, int, int, int, int, int, int, int, int, int, int, short, int);
int fn_00527fec(int, int);
extern "C" __declspec(dllimport) int __stdcall GetObjectA(int, int, S3 *);
extern "C" __declspec(dllimport) int __stdcall LoadBitmapA(int);
extern "C" __declspec(dllimport) int __stdcall LoadCursorA(int, int);

int S1::fn_004d1ef0(S2 *p1)
{
    int v0;
    int v4;
    int v3;
    int v1;
    S3 loc24;

    if ((v3 = fn_005278a2(LoadBitmapA(fn_00527a5e(0x9d, 2, 0x9d)))) == 0) {
        v0 = v3;
        goto out;
    }
    GetObjectA(this->f44, 0x18, &loc24);
    v1 = p1 == 0 ? 0 : p1->f20;
    v4 = LoadCursorA(0, 0x7f00);
    fn_00527a16();
    v0 = fn_00527fec(0, fn_00527b2a(0, v4, 0, 0, 0, -0x70000000, 0, 0, loc24.f4, loc24.f8, v1, 0, 0));
out:
    return v0;
}
