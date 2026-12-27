// 0x004a8070 OPEN flags=/O2 size=507
// OPEN: DIFFERENT size differs: the object's function "?fn_004a8070@S2@@QAEHXZ" is 432 bytes, declared 507; DISTANCE order=87 size=75 slots=0 regs_local=20 regs_eval=11 bytes=358
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int fn_00480990(S4 *); int fn_00480c70(void); };
struct S2 { int unk0[132]; int f210; int unk214[11]; int f240; int unk244[910]; int f107c; int unk1080[70]; int f1198; int f119c; int f11a0; int unk11a4; int f11a8; int fn_00494af0(int); int fn_004a8070(void); int fn_004a8270(int, int, int, int, S5 *); };
struct S3 { int unk0[114]; int f1c8; int unk1cc[65]; int f2d0; int f2d4; int unk2d8[14]; int f310; int f314; };
struct S4 { int unk0[19]; S6 *f4c; int f50; int unk54; int unk58; int f5c; };
struct S5 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
struct S6 { int f0; };
extern int g_00541d2c;
extern int g_00541e20;
extern S3 *g_005d2fa0;
int __stdcall fn_005278c0(int);
int fn_00527f6e(void);
int fn_00527f74(void);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

int S2::fn_004a8070(void)
{
    S3 *v0;
    int v1;
    int v2;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    S3 *v14;
    int v15;
    int v16;
    S4 *v17;
    S1 *v18;
    S5 loc32;

    fn_00527f74();
    this->f1198 = 3;
    this->f119c = 4;
    this->f11a0 = 5;
    v0 = g_005d2fa0;
    loc32.f1c = 0;
    if (!v0->f1c8) {
        v1 = v0->f314;
L004a80db:
        this->fn_004a8270(3, 4, 5, v1, &loc32);
        v2 = loc32.f8;
        if (!v2) {
            goto L004a8247;
        }
        SendMessageA(this->f107c, 0x14b, 0, 0);
        v12 = 0;
        if (v2 <= 0) {
            goto L004a819b;
        }
        v5 = g_00541d2c;
L004a8124:
        v6 = loc32.f4;
        v7 = ((int *)v6)[v12];
        if (!g_005d2fa0->f1c8) {
            v8 = this->f107c;
            v9 = 0x143;
            v10 = 0;
            v11 = ((int (__stdcall *)(int, int))v5)(4, 0);
L004a8178:
            SendMessageA(this->f107c, 0x151, SendMessageA(v8, v9, v10, v11), v7);
            v12 = v12 + 1;
            if (v12 < v2) {
                goto L004a8124;
            }
L004a819b:
            SendMessageA(this->f107c, 0x14e, 0, 0);
            v13 = SendMessageA(this->f107c, 0x150, 0, 0);
            this->f11a8 = v13;
            this->fn_00494af0(v13);
            v14 = g_005d2fa0;
            v15 = this->f11a8;
            if (!v14->f1c8) {
                v16 = v14->f310;
L004a81f0:
                v17 = (S4 *)((int *)v16)[v15];
                v18 = (S1 *)((int)this + 0x1f0);
                v18->fn_00480c70();
                v18->fn_00480990(v17);
                if (v17->f5c != 0) {
                    goto L004a822d;
                }
                if (v17->f50 != 0) {
                    v17->f5c = v17->f4c->f0;
L004a822d:
                    this->f240 = v17->f5c;
                    InvalidateRect(this->f210, 0, 1);
L004a8247:
                    return fn_00527f6e();
                }
                fn_005278c0(0);
                goto L004a8247;
            }
            v16 = v14->f2d0;
            goto L004a81f0;
        }
        v8 = this->f107c;
        v9 = 0x143;
        v10 = 0;
        v11 = ((int (__stdcall *)(int, int))v5)(4, 0);
        goto L004a8178;
    }
    v1 = v0->f2d4 - 2;
    goto L004a80db;
}
