// 0x0048d6e0 OPEN flags=/O2 size=81
// OPEN: DIFFERENT size differs: the object's function "?fn_0048d6e0@S2@@QAEHHH@Z" is 80 bytes, declared 81; DISTANCE order=2 size=1 slots=0 regs_local=0 regs_eval=4 bytes=46
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S2 { int unk0[54]; int fd8; int fn_0048d6e0(int, int); };
struct S3 { S4 *f0; };
struct S4 { int unk0[31]; int f7c; };
S3 *fn_00527a64(void);
extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int);
extern "C" __declspec(dllimport) int __stdcall GetWindowRect(int, int);
extern "C" __declspec(dllimport) int __stdcall OffsetRect(int, int, int);

int S2::fn_0048d6e0(int p1, int p2)
{
    S1 *v0;
    int v1;

    if (fn_00527a64()) {
        v0 = ((S1 * (*)(void))fn_00527a64()->f0->f7c)();
    } else {
        v0 = 0;
    }
    v1 = (int)this + 0xdc;
    GetWindowRect(v0->f20, v1);
    OffsetRect(v1, 0, GetSystemMetrics(4));
    this->fd8 = 1;
    return 0;
}
