// 0x0046e5f0 OPEN flags=/O2 size=308
// OPEN: DIFFERENT size differs: the object's function "?fn_0046e5f0@S1@@QAEHXZ" is 256 bytes, declared 308; DISTANCE order=21 size=52 slots=0 regs_local=8 regs_eval=1 bytes=214
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0[28]; S4 *f70; S5 *f74; S6 *f78; S7 *f7c; int f80; int f84; int f88; int fn_0046e5f0(void); };
struct S2 { S3 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S3 { int fn_00407b70(int); };
struct S4 { int fn_004a7db0(void); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern int g_00541e20;
extern int g_00575e50;
S2 *fn_005272b0(int);
int fn_00527668(void);
int __stdcall fn_005278c0(int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

int S1::fn_0046e5f0(void)
{
    S2 *v0;
    S3 *v1;
    int v2;
    int v3;
    int v4;
    int v5;

    v0 = fn_005272b0(0x80);
    if (v0) {
        v1 = v0->fn_00407530((int)&g_00575e50, 0, 1, 0, 0, 0, 0, 1);
    } else {
        v1 = 0;
    }
    v1->fn_00407b70(1);
    v2 = SendMessageA(this->f74->f20, 0x147, 0, 0);
    v3 = SendMessageA(this->f78->f20, 0x147, 0, 0);
    v4 = SendMessageA(this->f7c->f20, 0x147, 0, 0);
    if (v2 != -1) {
        this->f80 = SendMessageA(this->f74->f20, 0x150, v2, 0);
    }
    if (v3 != -1) {
        this->f84 = SendMessageA(this->f78->f20, 0x150, v3, 0);
    }
    if (v4 != -1) {
        this->f88 = SendMessageA(this->f7c->f20, 0x150, v4, 0);
    }
    fn_005278c0(1);
    v5 = this->f70->fn_004a7db0();
    if (!v5) {
    } else {
        v5 = fn_00527668();
    }
    return v5;
}
