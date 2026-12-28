// 0x004c09f0 OPEN flags=/O2 /GX size=582
// OPEN: DIFFERENT size differs: the object's function "?fn_004c09f0@@YGHHH@Z" is 512 bytes, declared 582; DISTANCE order=51 size=70 slots=0 regs_local=2 regs_eval=17 bytes=399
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
typedef struct S11 S11;
class CDataObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
struct S1 { int fn_00485b90(S7 *, int); };
struct S2 { int fn_004e55b0(int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
struct S4 { S5 *f0; };
struct S5 { int unk0; S10 *f4; };
struct S6 { int unk0[15]; int f3c; };
struct S7 { int unk0; S4 *f4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; };
struct S8 { int unk0[281]; int f464; S6 *fn_00507360(short); };
struct S9 { S11 *f0; };
struct S10 { unsigned short f0; unsigned short f2; unsigned short f4; };
struct S11 { int unk0[31]; int f7c; };
extern int g_00541d9c;
extern S8 *g_005d2fa0;
int fn_004011e0(int, int);
S3 *fn_00401aa0(int);
int fn_00444870(S6 *, int, int, int, int, int);
int fn_005275f0(void);
int fn_005275fc(void);
S9 *fn_00527a64(void);

int __stdcall fn_004c09f0(int p1, int p2)
{
    S3 *v0;
    int v1;
    int v2;
    S1 *v3;
    S4 *v4;
    S5 *v5;
    S6 *v6;
    int v7;
    int v8;
    int v9;
    S6 *v10;
    int v11;
    S6 *v12;
    int v13;
    int v14;
    S7 loc32;

    v0 = fn_00401aa0(p1);
    v1 = v0->f1c;
    v2 = v0->f20;
    fn_005275fc();
    if (!fn_00527a64()) {
        v3 = 0;
L004c0a51:
        v3->fn_00485b90(&loc32, 0);
        v4 = loc32.f4;
        v5 = v4->f0;
        v6 = g_005d2fa0->fn_00507360(v5->f4->f0);
        ((class CDataObject *)v6)->SetProperty(0, (unsigned char)2);
        ((class CDataObject *)v6)->SetProperty(0x26, (unsigned char)5);
        ((class CDataObject *)v6)->SetProperty(0x2b, (unsigned char)1);
        ((class CDataObject *)v6)->SetProperty(0x45, (unsigned char)1);
        v7 = v6->f3c;
        v6->f3c = -1;
        v8 = fn_00444870(v6, v1, v2 - 0x14, 4, 0, 0);
        p1 = v8;
        v6->f3c = v7;
        fn_004011e0(v8, 0x24);
        v9 = p2 * 4;
        ((S2 *)*(int *)(g_005d2fa0->f464 + v9))->fn_004e55b0(p1);
        v10 = g_005d2fa0->fn_00507360(v5->f4->f2);
        ((class CDataObject *)v10)->SetProperty(0, (unsigned char)2);
        ((class CDataObject *)v10)->SetProperty(0x26, (unsigned char)5);
        ((class CDataObject *)v10)->SetProperty(0x2b, (unsigned char)1);
        ((class CDataObject *)v10)->SetProperty(0x45, (unsigned char)1);
        p2 = v10->f3c;
        v10->f3c = -1;
        v11 = fn_00444870(v10, v1 - 0x14, v2, 4, 0, 0);
        p1 = v11;
        v10->f3c = p2;
        fn_004011e0(v11, 0x24);
        ((S2 *)*(int *)(g_005d2fa0->f464 + v9))->fn_004e55b0(p1);
        v12 = g_005d2fa0->fn_00507360(v5->f4->f4);
        ((class CDataObject *)v12)->SetProperty(0, (unsigned char)2);
        ((class CDataObject *)v12)->SetProperty(0x26, (unsigned char)5);
        ((class CDataObject *)v12)->SetProperty(0x2b, (unsigned char)1);
        ((class CDataObject *)v12)->SetProperty(0x45, (unsigned char)1);
        v13 = v12->f3c;
        v12->f3c = -1;
        v14 = fn_00444870(v12, v1 + 0x14, v2, 4, 0, 0);
        v12->f3c = v13;
        fn_004011e0(v14, 0x24);
        ((S2 *)*(int *)(g_005d2fa0->f464 + v9))->fn_004e55b0(v14);
        fn_005275f0();
        return v13;
    }
    v3 = ((S1 * (*)(void))fn_00527a64()->f0->f7c)();
    goto L004c0a51;
}
