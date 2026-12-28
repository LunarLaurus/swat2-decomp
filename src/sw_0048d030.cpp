// 0x0048d030 OPEN flags=/O2 size=304
// OPEN: DIFFERENT size differs: the object's function "?fn_0048d030@S1@@QAEHHHHH@Z" is 272 bytes, declared 304; DISTANCE order=53 size=32 slots=0 regs_local=5 regs_eval=2 bytes=200
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_0048d030(int, int, int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; unsigned int f8; };
extern int g_00541e10;
int fn_00527890(void);
int __stdcall fn_005278a2(int);
S2 *fn_00527a16(void);
extern "C" __declspec(dllimport) int __stdcall LoadImageA(int, int, int, int, int, int);

int S1::fn_0048d030(int p1, int p2, int p3, int p4)
{
    int v15;
    unsigned int v13;
    unsigned int v14;
    int v11;
    unsigned int v7;
    int v4;
    S2 *v9;
    int v8;
    int v2;
    int v1;
    int v0;
    int v3;
    int v5;
    int v6;
    int v10;

    fn_00527890();
    v0 = (int)this + 0x48;
    fn_00527890();
    v1 = (int)this + 0x50;
    fn_00527890();
    v2 = (int)this + 0x58;
    fn_00527890();
    v3 = p2 & 0xffff;
    v5 = 0xffff & p4;
    p3 = p3 & 0xffff;
    v6 = fn_005278a2(LoadImageA(v13 = fn_00527a16()->f8, p1 & 0xffff, 0, 0, 0, 0x2000));
    if (v6 == 0) {
        return v6;
    }
    if (!(p2 & 0xffff)) {
        v10 = 1;
L0048d0fe:
        v15 = g_00541e10;
        v7 = fn_00527a16()->f8;
        if (!p3) {
        } else if (fn_005278a2(((int (__stdcall *)(int, int, int, int, int, int))v15)(v7, p3, 0, 0, 0, 0x2000)) == 0) {
            v10 = 0;
        }
        if (!v5) {
        } else if ((v4 = fn_005278a2(((int (__stdcall *)(int, int, int, int, int, int))g_00541e10)(v14 = fn_00527a16()->f8, v5, 0, 0, 0, 0x2000))) != 0) {
        } else {
            v10 = 0;
        }
        return v10;
    }
    (v11 = fn_005278a2(LoadImageA((v9 = fn_00527a16())->f8, v3, 0, 0, 0, 0x2000))) != 0 ? v10 = 1 : (v8 = 0);
    goto L0048d0fe;
}
