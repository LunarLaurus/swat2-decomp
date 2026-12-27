// 0x0048d7b0 OPEN flags=/O2 size=93
// OPEN: DIFFERENT size differs: the object's function "?fn_0048d7b0@S2@@QAEXHHH@Z" is 80 bytes, declared 93; DISTANCE order=10 size=13 slots=0 regs_local=0 regs_eval=5 bytes=60
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[122]; int f1e8; };
struct S2 { void fn_0048d7b0(int, int, int); };
struct S3 { S4 *f0; };
struct S4 { int unk0[31]; int f7c; };
S3 *fn_00527a64(void);
int __stdcall fn_00527e66(int, int, int);
extern "C" __declspec(dllimport) int __stdcall LoadCursorA(int, int);
extern "C" __declspec(dllimport) int __stdcall SetCursor(int);

void S2::fn_0048d7b0(int p1, int p2, int p3)
{
    S1 *v0;

    if (fn_00527a64()) {
        v0 = ((S1 * (*)(void))fn_00527a64()->f0->f7c)();
    } else {
        v0 = 0;
    }
    if (v0->f1e8) {
        SetCursor(LoadCursorA(0, 0x7f02));
        return;
    }
    fn_00527e66(p1, p2, p3);
}
