// 0x00448840 OPEN flags=/O2 size=369
// OPEN: DIFFERENT size differs: the object's function "?fn_00448840@S1@@QAEHHHHH@Z" is 336 bytes, declared 369; DISTANCE order=75 size=33 slots=0 regs_local=29 regs_eval=2 bytes=275
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[35]; int f8c; int f90; int f94; int f98; int fn_00448840(int, int, int, int); };
struct S2 { int unk0; int unk4; int f8; };
int fn_00527890(void);
int __stdcall fn_005278a2(int);
S2 *fn_00527a16(void);
extern "C" __declspec(dllimport) int __stdcall LoadImageA(int, int, int, int, int, int);

int S1::fn_00448840(int p1, int p2, int p3, int p4)
{
    int v0;
    int v1;
    int v3;
    int v4;
    int v5;
    int v7;
    int v8;

    if (p1 != this->f8c) {
        fn_00527890();
        this->f8c = p1;
        v0 = fn_005278a2(LoadImageA(fn_00527a16()->f8, p1 & 0xffff, 0, 0, 0, 0x2000));
        if (v0 != 0) {
            goto L004488a2;
        }
        return v0;
    }
L004488a2:
    if (p2 == this->f90) {
        v3 = 1;
        goto L004488f7;
    }
    v1 = p2 & 0xffff;
    fn_00527890();
    this->f90 = p2;
    if (!v1) {
        v3 = 1;
        goto L004488f7;
    }
    v3 = fn_005278a2(LoadImageA(fn_00527a16()->f8, v1, 0, 0, 0, 0x2000));
    if (v3 != 0) {
        v3 = 1;
        goto L004488f7;
    }
L004488f7:
    if (p3 == this->f94) {
        goto L0044894c;
    }
    v4 = p3 & 0xffff;
    fn_00527890();
    this->f94 = p3;
    if (!v4) {
        goto L0044894c;
    }
    v5 = fn_005278a2(LoadImageA(fn_00527a16()->f8, v4, 0, 0, 0, 0x2000));
    if (v5 != 0) {
        goto L0044894c;
    }
    v3 = v5;
L0044894c:
    if (p4 != this->f98) {
        v7 = p4 & 0xffff;
        fn_00527890();
        this->f98 = p4;
        if (!v7) {
            return v3;
        }
        v8 = fn_005278a2(LoadImageA(fn_00527a16()->f8, v7, 0, 0, 0, 0x2000));
        if (v8 == 0) {
            return v8;
        }
    }
    return v3;
}
