// 0x004d1ef0 OPEN flags=/O2 size=157
// OPEN: DIFFERENT size differs: the object's function "?fn_004d1ef0@S1@@QAEHPAUS2@@@Z" is 160 bytes, declared 157 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=22 size=3 slots=0 regs_local=5 regs_eval=2 bytes=100
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[17]; int f44; int fn_004d1ef0(S2 *); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S3 { int unk0; int f4; int f8; int unkc; int unk10; int unk14; };
int __stdcall fn_005278a2(int);
int fn_00527a16(void);
int __stdcall fn_00527a5e(int, int, int);
int __stdcall fn_00527b2a(int, int, int, int, int, int, int, int, int, int, int, int, int);
int fn_00527fec(int, int);
extern "C" __declspec(dllimport) int __stdcall GetObjectA(int, int, S3 *);
extern "C" __declspec(dllimport) int __stdcall LoadBitmapA(int);
extern "C" __declspec(dllimport) int __stdcall LoadCursorA(int, int);

int S1::fn_004d1ef0(S2 *p1)
{
    int v0;
    int v1;
    S3 loc24;

    v0 = fn_005278a2(LoadBitmapA(fn_00527a5e(0x9d, 2, 0x9d)));
    if (v0 == 0) {
        return v0;
    }
    GetObjectA(this->f44, 0x18, &loc24);
    if (p1 == 0) {
        v1 = 0;
    } else {
        v1 = p1->f20;
    }
    fn_00527a16();
    return fn_00527fec(0, fn_00527b2a(0, LoadCursorA(0, 0x7f00), 0, 0, 0, -0x70000000, 0, 0, loc24.f4, loc24.f8, v1, 0, 0));
}
