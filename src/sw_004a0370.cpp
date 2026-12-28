// 0x004a0370 OPEN flags=/O2 /GX size=329
// OPEN: DIFFERENT size differs: the object's function "?fn_004a0370@S1@@QAEHHHPAUS2@@@Z" is 240 bytes, declared 329; DISTANCE order=42 size=89 slots=0 regs_local=2 regs_eval=5 bytes=169
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CGame;
class __declspec(dllimport) CGame { public: unsigned long GetPlayerID(void); int GetRemotePlayerCount(void); };
struct S1 { int unk0[1134]; int f11b8; int unk11bc[40]; S3 *f125c; int unk1260; int unk1264; int unk1268; int unk126c; int unk1270; int unk1274; int unk1278; int unk127c; int f1280; int fn_004a0370(int, int, S2 *); int fn_004a04c0(void); };
struct S2 { S3 *fn_00525d30(int); };
struct S3 { int unk0[28]; S1 *f70; };
struct S4 { int fn_0050b330(int, int, S2 *); };
struct S5 { S6 *f0; };
struct S6 { int unk0[31]; int f7c; };
extern S4 *g_005d2fa0;
S2 *fn_005272b0(int);
int __stdcall fn_005278c0(int);
int __stdcall fn_00527a3a(int);
S5 *fn_00527a64(void);
int __stdcall fn_00527b24(int, int);
int __stdcall fn_00527b60(int);

int S1::fn_004a0370(int p1, int p2, S2 *p3)
{
    int v0;
    int v1;
    int v2;
    int v3;
    S2 *v4;
    S3 *v5;
    int v7;

    this->f11b8 += 1;
    v0 = (int)((class CGame *)g_005d2fa0)->GetPlayerID();
    g_005d2fa0->fn_0050b330(p1, p2, p3);
    v1 = ((class CGame *)g_005d2fa0)->GetRemotePlayerCount();
    v2 = v1 + 1;
    if (this->f11b8 == (v2 + 1)) {
        this->f11b8 = 1;
    }
    if (this->f11b8 == v2) {
        return this->fn_004a04c0();
    }
    if (v0 != p1) {
        v7 = -1;
    } else {
        if (fn_00527a64()) {
            v3 = ((int (*)(void))fn_00527a64()->f0->f7c)();
        } else {
            v3 = 0;
        }
        fn_00527a3a(0);
        v4 = fn_005272b0(0xd4);
        p3 = v4;
        if (v4) {
            v5 = v4->fn_00525d30(0);
        } else {
            v5 = 0;
        }
        this->f125c = v5;
        v5->f70 = this;
        fn_00527b24(0xad, v3);
        fn_00527b60(0);
        fn_00527a3a(5);
        v2 = fn_005278c0(0);
        v7 = -1;
    }
    return v2;
}
