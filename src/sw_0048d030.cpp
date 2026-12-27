// 0x0048d030 OPEN flags=/O2 size=304
// OPEN: DIFFERENT size differs: the object's function "?fn_0048d030@S1@@QAEHHHHH@Z" is 272 bytes, declared 304; DISTANCE order=79 size=32 slots=0 regs_local=13 regs_eval=5 bytes=198
// OPEN: tried: Reddington search over spellings.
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
    int v4;
    int v5;
    int v6;
    int v8;
    int v9;

    fn_00527890();
    v0 = (int)this + 0x48;
    fn_00527890();
    v1 = (int)this + 0x50;
    fn_00527890();
    v2 = (int)this + 0x58;
    fn_00527890();
    v3 = p2 & 0xffff;
    v4 = p3 & 0xffff;
    v5 = p4 & 0xffff;
    v6 = fn_005278a2(LoadImageA(fn_00527a16()->f8, p1 & 0xffff, 0, 0, 0, 0x2000));
    if (v6 == 0) {
        return v6;
    }
    if (v3) {
        v9 = g_00541e10;
        if (fn_005278a2(LoadImageA(fn_00527a16()->f8, v3, 0, 0, 0, 0x2000)) != 0) {
            v8 = 1;
        } else {
            v8 = 0;
        }
    } else {
        v8 = 1;
        v9 = g_00541e10;
    }
    if (!v4) {
    } else if (fn_005278a2(((int (__stdcall *)(int, int, int, int, int, int))v9)(fn_00527a16()->f8, v4, 0, 0, 0, 0x2000)) != 0) {
    } else {
        v8 = 0;
    }
    if (!v5) {
    } else if (fn_005278a2(((int (__stdcall *)(int, int, int, int, int, int))v9)(fn_00527a16()->f8, v5, 0, 0, 0, 0x2000)) != 0) {
    } else {
        v8 = 0;
    }
    return v8;
}
