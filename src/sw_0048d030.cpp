// 0x0048d030 OPEN flags=/O2 size=304
// OPEN: DIFFERENT size differs: the object's function "?fn_0048d030@S1@@QAEHHHHH@Z" is 240 bytes, declared 304; DISTANCE order=70 size=64 slots=0 regs_local=12 regs_eval=7 bytes=170
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_0048d030(int, int, int, int); };
struct S2 { int unk0; int unk4; int f8; };
extern int g_00541e10;
int fn_00527890(void);
int __stdcall fn_005278a2(int);
S2 *fn_00527a16(void);
extern "C" __declspec(dllimport) int __stdcall LoadImageA(int, int, int, int, int, int);

int S1::fn_0048d030(int p1, int p2, int p3, int p4)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v5;
    int v6;

    fn_00527890();
    v0 = (int)this + 0x48;
    fn_00527890();
    v1 = (int)this + 0x50;
    fn_00527890();
    v2 = (int)this + 0x58;
    fn_00527890();
    v3 = fn_005278a2(LoadImageA(fn_00527a16()->f8, p1 & 0xffff, 0, 0, 0, 0x2000));
    if (v3 == 0) {
        return v3;
    }
    if (p2 & 0xffff) {
        v6 = g_00541e10;
        if (fn_005278a2(LoadImageA(fn_00527a16()->f8, p2 & 0xffff, 0, 0, 0, 0x2000)) != 0) {
            v5 = 1;
        } else {
            v5 = 0;
        }
    } else {
        v5 = 1;
        v6 = g_00541e10;
    }
    if (!(p3 & 0xffff)) {
    } else if (fn_005278a2(((int (__stdcall *)(int, int, int, int, int, int))v6)(fn_00527a16()->f8, p3 & 0xffff, 0, 0, 0, 0x2000)) != 0) {
    } else {
        v5 = 0;
    }
    if (!(p4 & 0xffff)) {
    } else if (fn_005278a2(((int (__stdcall *)(int, int, int, int, int, int))v6)(fn_00527a16()->f8, p4 & 0xffff, 0, 0, 0, 0x2000)) != 0) {
    } else {
        v5 = 0;
    }
    return v5;
}
