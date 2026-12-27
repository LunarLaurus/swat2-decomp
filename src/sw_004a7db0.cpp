// 0x004a7db0 OPEN flags=/O2 size=697
// OPEN: DIFFERENT size differs: the object's function "?fn_004a7db0@S2@@QAEHXZ" is 592 bytes, declared 697; DISTANCE order=108 size=105 slots=0 regs_local=21 regs_eval=17 bytes=488
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int fn_00480990(S5 *); int fn_00480c70(void); };
struct S2 { int unk0[132]; int f210; int unk214[11]; int f240; int unk244[910]; int f107c; int unk1080[70]; int f1198; int f119c; int f11a0; int unk11a4; int f11a8; int unk11ac[52]; S3 *f127c; int fn_00494af0(int); int fn_004a7db0(void); int fn_004a8270(int, int, int, int, S6 *); };
struct S3 { int unk0[32]; int f80; int f84; int f88; };
struct S4 { int unk0[114]; int f1c8; int unk1cc[65]; int f2d0; int f2d4; int unk2d8[14]; int f310; int f314; };
struct S5 { int unk0[19]; S7 *f4c; int f50; int unk54; int unk58; int f5c; };
struct S6 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
struct S7 { int f0; };
extern int g_00541d2c;
extern int g_00541e20;
extern int g_00586c50;
extern S4 *g_005d2fa0;
int fn_005051b0(int, int, int, int, int);
int __stdcall fn_005278c0(int);
int fn_00527f6e(void);
int fn_00527f74(void);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

int S2::fn_004a7db0(void)
{
    S3 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    S4 *v5;
    int v6;
    int v7;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int v17;
    int v18;
    S4 *v19;
    int v20;
    int v21;
    S5 *v22;
    S1 *v23;
    S6 loc32;

    fn_00527f74();
    v0 = this->f127c;
    loc32.f1c = 0;
    v1 = v0->f80;
    this->f1198 = v1;
    v2 = v0->f84;
    this->f119c = v2;
    this->f11a0 = v0->f88;
    if (v1 == 0) {
        this->f1198 = v2;
        this->f119c = this->f11a0;
    }
    v3 = this->f1198;
    if (v3 != 3) {
        goto L004a7e54;
    }
    v4 = this->f119c;
    if (v4) {
        if (v4 != 3) {
            goto L004a7e54;
        }
    }
    this->f119c = 4;
    this->f11a0 = 5;
    goto L004a7e7c;
L004a7e54:
    if (this->f119c != 0) {
        goto L004a7e6e;
    }
    this->f119c = 3;
    this->f11a0 = 4;
    goto L004a7e7c;
L004a7e6e:
    if (this->f11a0 == 0) {
        this->f11a0 = 3;
    }
L004a7e7c:
    v5 = g_005d2fa0;
    if (v5->f1c8) {
        v6 = v5->f2d4 - 2;
    } else {
        v6 = v5->f314;
    }
    this->fn_004a8270(v3, this->f119c, this->f11a0, v6, &loc32);
    v7 = loc32.f8;
    if (v7 == 0) {
        fn_005051b0((int)&g_00586c50, 0, 0, 0, 0);
        fn_00527f6e();
        return 0;
    }
    SendMessageA(this->f107c, 0x14b, 0, 0);
    v17 = 0;
    if (v7 <= 0) {
        goto L004a7f94;
    }
    v10 = g_00541d2c;
    do {
        v11 = loc32.f4;
        v12 = ((int *)v11)[v17];
        if (!g_005d2fa0->f1c8) {
            goto L004a7f57;
        }
        v13 = this->f107c;
        v14 = 0x143;
        v15 = 0;
        v16 = ((int (__stdcall *)(int, int))v10)(4, 0);
        goto L004a7f71;
L004a7f57:
        v13 = this->f107c;
        v14 = 0x143;
        v15 = 0;
        v16 = ((int (__stdcall *)(int, int))v10)(4, 0);
L004a7f71:
        SendMessageA(this->f107c, 0x151, SendMessageA(v13, v14, v15, v16), v12);
        v17 = v17 + 1;
    } while (v17 < v7);
L004a7f94:
    SendMessageA(this->f107c, 0x14e, 0, 0);
    v18 = SendMessageA(this->f107c, 0x150, 0, 0);
    this->f11a8 = v18;
    this->fn_00494af0(v18);
    v19 = g_005d2fa0;
    v20 = this->f11a8;
    if (!v19->f1c8) {
        goto L004a7fe3;
    }
    v21 = v19->f2d0;
    goto L004a7fe9;
L004a7fe3:
    v21 = v19->f310;
L004a7fe9:
    v22 = (S5 *)((int *)v21)[v20];
    v23 = (S1 *)((int)this + 0x1f0);
    v23->fn_00480c70();
    v23->fn_00480990(v22);
    if (v22->f5c != 0) {
        goto L004a8026;
    }
    if (v22->f50 != 0) {
        goto L004a801e;
    }
    fn_005278c0(0);
    goto L004a8040;
L004a801e:
    v22->f5c = v22->f4c->f0;
L004a8026:
    this->f240 = v22->f5c;
    InvalidateRect(this->f210, 0, 1);
L004a8040:
    fn_00527f6e();
    return 1;
}
