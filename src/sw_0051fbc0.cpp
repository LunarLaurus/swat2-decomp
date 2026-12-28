// 0x0051fbc0 OPEN flags=/O2 /GX size=587
// OPEN: DIFFERENT size differs: the object's function "?fn_0051fbc0@S2@@QAEHXZ" is 480 bytes, declared 587; DISTANCE order=75 size=107 slots=0 regs_local=19 regs_eval=22 bytes=363
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
class CDataObject;
class __declspec(dllimport) CDataObject { public: char * GetStrProperty(int, int); void SetProperty(int, unsigned char); };
struct S1 { unsigned short f0; };
struct S2 { int unk0[28]; S8 *f70; S5 *f74; int unk78; int unk7c; int f80; int fn_0051fbc0(void); };
struct S3 { S4 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S4 { int fn_00407b70(int); };
struct S5 { int unk0[15]; int f3c; int unk40; int f44; };
struct S6 { int unk0[114]; int f1c8; int unk1cc[129]; int f3d0; int unk3d4[97]; int f558; int fn_00509270(int); };
struct S7 { int unk0; S1 *f4; int f8; int unkc; int unk10; int f14; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[1121]; int f11a8; int fn_004a7980(int, int); };
struct S9 { int f0; };
struct S10 { S3 *f0; int f4; int unk8; int unkc; };
extern int g_00541d2c;
extern int g_00541d9c;
extern int g_0057613c;
extern S6 *g_005d2fa0;
int fn_005051b0(int, int, int, int, int);
int __stdcall fn_0050b540(S3 *, S10 *);
S3 *fn_005272b0(int);
int fn_005275de(void);
int __stdcall fn_00527644(int, int);
int fn_00527662(void);
int fn_00527668(void);
int fn_00527776(void);
int __stdcall fn_005278c0(int);
int fn_005278c6(S9 *, int, S3 *, int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

int S2::fn_0051fbc0(void)
{
    S3 *v0;
    S4 *v1;
    S5 *v2;
    int v3;
    S6 *v4;
    int v5;
    S7 *v6;
    int v7;
    S8 *v8;
    int v9;
    int v10;
    S1 *v11;
    int v12;
    int v13;
    S3 *v14;
    S9 loc20;
    S10 loc16;

    v0 = fn_005272b0(0x80);
    loc16.f0 = v0;
    if (v0) {
        v1 = v0->fn_00407530((int)&g_0057613c, 0, 1, 0, 0, 0, 0, 1);
    } else {
        v1 = 0;
    }
    v1->fn_00407b70(1);
    if (!this->f80) {
        goto L0051fde7;
    }
    // STAND-IN: unknown type, value read or written at +0x80, the structure is unknown
    ((class CDataObject *)this->f74)->SetProperty(0x1e, (unsigned char)*(char *)((char *)this + 128));
    ((class CDataObject *)this->f74)->SetProperty(0x1f, (unsigned char)1);
    g_005d2fa0->fn_00509270(0x64);
    g_005d2fa0->f558 += 1;
    v2 = this->f74;
    v3 = v2->f3c;
    if (v3 == -1) {
        goto L0051fdb2;
    }
    v4 = g_005d2fa0;
    v5 = v4->f3d0;
    v6 = (S7 *)((int *)v5)[v3];
    v7 = v6->f8;
    if (v7 <= 0) {
        goto L0051fd88;
    }
    v8 = this->f70;
    v9 = v8->f11a8;
    v10 = 0;
    v11 = v6->f4;
    for (;;) {
        if (v11->f0 == v9) {
            goto L0051fcc1;
        }
        if ((v10 + 1) >= v7) {
            break;
        }
        v10 += 1;
        v11 = (S1 *)((int)v11 + 2);
    }
    goto L0051fd88;
L0051fcc1:
    fn_00527644(v10, 1);
    if (v6->f8 != 0) {
        goto L0051fd88;
    }
    fn_00527776();
    fn_00527776();
    fn_0050b540((S3 *)(int)((class CDataObject *)this->f74)->GetStrProperty(4, 0), &loc16);
    if (g_005d2fa0->f1c8) {
        v12 = v6->f14;
        v13 = 0xeff6;
        v14 = (S3 *)(int)((class CDataObject *)this->f74)->GetStrProperty(4, 0);
    } else {
        v13 = 0xeff7;
        v14 = loc16.f0;
        v12 = v6->f14;
    }
    fn_005278c6(&loc20, v13, v14, v12);
    fn_005051b0(loc20.f0, 0, 0, 0, 0);
    fn_005275de();
    fn_005275de();
L0051fd88:
    this->f70->fn_004a7980(this->f74->f44, this->f70->f11a8);
    this->f74->f3c = -1;
    this->f74->f44 = 0;
L0051fdb2:
    fn_005278c0(1);
    InvalidateRect(this->f70->f20, 0, 1);
    return fn_00527668();
L0051fde7:
    fn_005278c0(1);
    return fn_00527662();
}
