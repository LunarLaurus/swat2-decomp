// 0x004946e0 OPEN flags=/O2 size=223
// OPEN: DIFFERENT size differs: the object's function "?fn_004946e0@S2@@QAEHXZ" is 224 bytes, declared 223 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=31 size=1 slots=0 regs_local=14 regs_eval=0 bytes=71
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int fn_00480990(S3 *); int fn_00480c70(void); };
struct S2 { int unk0[132]; int f210; int unk214[11]; int f240; int unk244[910]; int f107c; int unk1080[74]; int f11a8; int fn_004946e0(void); int fn_00494af0(int); int fn_004a5ff0(void); };
struct S3 { int unk0[19]; S5 *f4c; int f50; int unk54; int unk58; int f5c; };
struct S4 { S3 *fn_00507310(int); };
struct S5 { int f0; };
extern int g_00541e20;
extern S4 *g_005d2fa0;
int __stdcall fn_005278c0(int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

int S2::fn_004946e0(void)
{
    int v0;
    int v1;
    int v3;
    S3 *v4;
    S1 *v5;

    this->fn_004a5ff0();
    v0 = SendMessageA(this->f107c, 0x147, 0, 0);
    v1 = v0 + 1;
    if (v1 <= (SendMessageA(this->f107c, 0x146, 0, 0) - 1)) {
    } else {
        v1 = 0;
    }
    v3 = SendMessageA(this->f107c, 0x150, v1, 0);
    this->f11a8 = v3;
    v4 = g_005d2fa0->fn_00507310(v3);
    this->fn_00494af0(this->f11a8);
    SendMessageA(this->f107c, 0x14e, v1, 0);
    v5 = (S1 *)((int)this + 0x1f0);
    v5->fn_00480c70();
    v5->fn_00480990(v4);
    if (v4->f5c != 0) {
        goto L004947a0;
    }
    if (v4->f50 != 0) {
        v4->f5c = v4->f4c->f0;
L004947a0:
        this->f240 = v4->f5c;
        return InvalidateRect(this->f210, 0, 1);
    }
    return fn_005278c0(0);
}
