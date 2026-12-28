// 0x0051d6a0 OPEN flags=/O2 /GX size=591
// OPEN: DIFFERENT size differs: the object's function "?fn_0051d6a0@S2@@QAEHXZ" is 464 bytes, declared 591; DISTANCE order=75 size=127 slots=0 regs_local=8 regs_eval=14 bytes=353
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
struct S2 { int unk0[28]; S8 *f70; S6 *f74; int unk78; int unk7c; int f80; int fn_0051d6a0(void); };
struct S3 { S4 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S4 { int fn_00407b70(int); };
struct S5 { int unk0[114]; int f1c8; int unk1cc[129]; int f3d0; int unk3d4[97]; int f558; int fn_00509270(int); };
struct S6 { int unk0[15]; int f3c; int unk40; int f44; };
struct S7 { int unk0; S1 *f4; int f8; int unkc; int unk10; int f14; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[1121]; int f11a8; int fn_004a7980(int, int); };
struct S9 { int f0; };
struct S10 { S3 *f0; int f4; int unk8; int unkc; };
extern int g_00541d2c;
extern int g_00541d9c;
extern int g_0057613c;
extern S5 *g_005d2fa0;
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

int S2::fn_0051d6a0(void)
{
    S3 *v0;
    S4 *v1;
    S5 *v2;
    S6 *v3;
    int v4;
    S5 *v5;
    int v6;
    S7 *v7;
    int v8;
    S8 *v9;
    int v10;
    int v11;
    S1 *v12;
    int v14;
    S9 *v15;
    int v16;
    S3 *v17;
    S8 *v18;
    S9 loc20;
    S10 loc16;

    v0 = fn_005272b0(0x80);
    loc16.f0 = v0;
    if (!v0) {
        v1 = 0;
L0051d6f9:
        v1->fn_00407b70(1);
        if (!this->f80) {
            fn_005278c0(1);
            return fn_00527662();
        }
        // STAND-IN: unknown type, value read or written at +0x80, the structure is unknown
        ((class CDataObject *)this->f74)->SetProperty(0x1e, (unsigned char)*(char *)((char *)this + 128));
        ((class CDataObject *)this->f74)->SetProperty(0x1f, (unsigned char)1);
        g_005d2fa0->fn_00509270(0xc8);
        v2 = g_005d2fa0;
        v2->f558 += 1;
        v3 = this->f74;
        v4 = v3->f3c;
        if (v4 == -1) {
            goto L0051d896;
        }
        v5 = g_005d2fa0;
        v6 = v5->f3d0;
        v7 = (S7 *)((int *)v6)[v4];
        v8 = v7->f8;
        if (v8 <= 0) {
            goto L0051d86c;
        }
        v9 = this->f70;
        v10 = v9->f11a8;
        v12 = v7->f4;
        for (v11 = 0; v11 < v8; v11 = v11 + 1, v12 = (S1 *)((int)v12 + 2)) {
            if (v12->f0 == v10) {
                fn_00527644(v11, 1);
                if (v7->f8 != 0) {
                    goto L0051d86c;
                }
                fn_00527776();
                fn_00527776();
                fn_0050b540((S3 *)(int)((class CDataObject *)this->f74)->GetStrProperty(4, 0), &loc16);
                v14 = v7->f14;
                if (!g_005d2fa0->f1c8) {
                    v15 = &loc20;
                    v16 = 0xeff7;
                    v17 = (S3 *)(int)((class CDataObject *)this->f74)->GetStrProperty(4, 0);
L0051d830:
                    fn_005278c6(v15, v16, v17, v14);
                    fn_005051b0(loc20.f0, 0, 0, 0, 0);
                    fn_005275de();
                    fn_005275de();
L0051d86c:
                    v18 = this->f70;
                    v18->fn_004a7980(this->f74->f44, v18->f11a8);
                    this->f74->f3c = -1;
                    this->f74->f44 = 0;
L0051d896:
                    fn_005278c0(1);
                    InvalidateRect(this->f70->f20, 0, 1);
                    return fn_00527668();
                }
                v15 = &loc20;
                v16 = 0xeff6;
                v17 = loc16.f0;
                goto L0051d830;
            }
        }
        goto L0051d86c;
    }
    v1 = v0->fn_00407530((int)&g_0057613c, 0, 1, 0, 0, 0, 0, 1);
    goto L0051d6f9;
}
