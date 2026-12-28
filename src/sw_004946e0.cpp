// 0x004946e0 OPEN flags=/O2 size=223
// OPEN: DIFFERENT size differs: the object's function "?fn_004946e0@S2@@QAEDXZ" is 224 bytes, declared 223 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=12 size=1 slots=0 regs_local=0 regs_eval=0 bytes=44
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int fn_00480990(S3 *); int fn_00480c70(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[132]; int f210; int unk214[11]; int f240; int unk244[910]; int f107c; int unk1080[74]; int f11a8; char fn_004946e0(void); int fn_00494af0(int); int fn_004a5ff0(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[19]; S5 *f4c; int f50; int unk54; int unk58; int f5c; };
struct S4 { S3 *fn_00507310(int); };
struct S5 { int f0; };
extern int g_00541e20;
extern S4 *g_005d2fa0;
int __stdcall fn_005278c0(int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

char S2::fn_004946e0(void)
{
    int v1;
    int v3;
    S3 *v4;
    S1 *v5;

    this->fn_004a5ff0();
    v1 = SendMessageA(this->f107c, 0x147, 0, 0) + 1;
    if (v1 > (SendMessageA(this->f107c, 0x146, 0, 0) - 1)) {
        v1 = 0;
    }
    this->f11a8 = v3 = SendMessageA(this->f107c, 0x150, v1, 0);
    v4 = g_005d2fa0->fn_00507310(v3);
    this->fn_00494af0(this->f11a8);
    SendMessageA(this->f107c, 0x14e, v1, 0);
    (v5 = (S1 *)((int)this + 0x1f0))->fn_00480c70();
    v5->fn_00480990(v4);
    if (v4->f5c == 0) {
        if (v4->f50 == 0) {
            return fn_005278c0(0);
        }
        v4->f5c = v4->f4c->f0;
    }
    this->f240 = v4->f5c;
    return InvalidateRect(this->f210, 0, 1);
}
