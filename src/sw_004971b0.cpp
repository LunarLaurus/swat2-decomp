// 0x004971b0 OPEN flags=/O2 size=310
// OPEN: DIFFERENT size differs: the object's function "?fn_004971b0@S2@@QAEHXZ" is 240 bytes, declared 310; DISTANCE order=46 size=70 slots=0 regs_local=3 regs_eval=0 bytes=184
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int fn_00480990(S5 *); int fn_00480c70(void); };
struct S2 { int unk0[132]; int f210; int unk214[11]; int f240; int unk244[910]; int f107c; int unk1080[74]; int f11a8; int fn_00494af0(int); int fn_004971b0(void); };
struct S3 { S4 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S4 { int fn_00407b70(int); };
struct S5 { int unk0[19]; S7 *f4c; int f50; int unk54; int unk58; int f5c; };
struct S6 { S5 *fn_00507310(int); };
struct S7 { int f0; };
extern int g_00541e20;
extern int g_0057bc10;
extern S6 *g_005d2fa0;
S3 *fn_005272b0(int);
int __stdcall fn_005278c0(int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

int S2::fn_004971b0(void)
{
    S3 *v0;
    S4 *v1;
    int v2;
    int v3;
    S5 *v4;

    v0 = fn_005272b0(0x80);
    if (v0) {
        v1 = v0->fn_00407530((int)&g_0057bc10, 0, 1, 0, 0, 0, 0, 1);
    } else {
        v1 = 0;
    }
    v1->fn_00407b70(1);
    v2 = this->f11a8;
    v3 = SendMessageA(this->f107c, 0x150, SendMessageA(this->f107c, 0x147, 0, 0), 0);
    this->f11a8 = v3;
    if (v3 == v2) {
    } else {
        v4 = g_005d2fa0->fn_00507310(v3);
        ((S1 *)((int)this + 0x1f0))->fn_00480c70();
        ((S1 *)((int)this + 0x1f0))->fn_00480990(v4);
        this->fn_00494af0(this->f11a8);
        if (v4->f5c != 0) {
            goto L004972ba;
        }
        if (v4->f50 != 0) {
            goto L004972b2;
        }
        return fn_005278c0(0);
L004972b2:
        v4->f5c = v4->f4c->f0;
L004972ba:
        this->f240 = v4->f5c;
        v3 = InvalidateRect(this->f210, 0, 1);
    }
    return v3;
}
