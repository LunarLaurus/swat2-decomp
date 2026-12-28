// 0x00441d30 OPEN flags=/O2 /GX size=553
// OPEN: DIFFERENT size differs: the object's function "?fn_00441d30@S1@@QAEXXZ" is 448 bytes, declared 553; DISTANCE order=164 size=105 slots=0 regs_local=5 regs_eval=11 bytes=327
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { int unk0[29]; int f74; int f78; void fn_00441d30(void); int fn_004422d0(void); };
struct S2 { S3 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S3 { int fn_00407b70(int); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S5 { int f0; };
struct S6 { S2 *f0; int f4; int unk8; int fc; };
extern int g_00541d98;
extern int g_00541e20;
extern int g_00575e50;
extern int g_00576050;
extern int g_0057606c;
extern int g_00576110;
int fn_005051b0(int, int, int, int, int);
S2 *fn_005272b0(int);
int fn_005275de(void);
S4 *__stdcall fn_00527770(int);
int fn_00527776(void);
int fn_005277dc(void);
int fn_00527800(S5 *, int);
int fn_00527800(S6 *, int, int, int);
int fn_005278b4(void);
int __stdcall fn_005278ba(S6 *);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

void S1::fn_00441d30(void)
{
    unsigned char v0;
    unsigned char v1;
    S2 *v2;
    S3 *v3;
    S4 *v4;
    S4 *v5;
    S5 loc20;
    S6 loc16;

    v0 = 0;
    if ((unsigned char)(int)((class CDataObject *)this->f74)->GetByteProperty(0xb, 0) <= 90) {
        v1 = 0;
        goto L00441d6a;
    }
    v1 = 1;
L00441d6a:
    (int)((class CDataObject *)this->f74)->GetByteProperty(0x3a, 0);
    if ((int)((class CDataObject *)this->f74)->GetByteProperty(0x4b, 0)) {
        v0 = 1;
    }
    v2 = fn_005272b0(0x80);
    loc16.f0 = v2;
    loc16.fc = 0;
    if (!v2) {
        v3 = 0;
L00441db5:
        v3->fn_00407b70(1);
        if (!v1) {
            if (!v0) {
                goto L00441e53;
            }
L00441df0:
            v4 = fn_00527770(0x442);
            SendMessageA(v4->f20, 0xf1, 0, 0);
            SendMessageA(v4->f20, 0xf3, 0, 0);
            fn_005278b4();
            this->fn_004422d0();
            this->f78 = 0;
            fn_005051b0((int)&g_00576110, 0, 0, 0, 0);
            return;
        }
        if (v0 != 0) {
            goto L00441df0;
        }
        this->f78 = 3;
        return;
    }
    v3 = v2->fn_00407530((int)&g_00575e50, 0, 1, 0, 0, 0, 0, 1);
    goto L00441db5;
L00441e53:
    fn_00527776();
    fn_00527776();
    fn_005277dc();
    fn_005277dc();
    fn_00527800(&loc20, (int)&g_0057606c);
    if (v1 == 0) {
        fn_00527800(&loc16, (int)&g_00576050, (int)((class CDataObject *)this->f74)->GetByteProperty(0xb, 0) & 0xff, 0x5b);
        fn_005278ba(&loc16);
    }
    v5 = fn_00527770(0x442);
    SendMessageA(v5->f20, 0xf1, 0, 0);
    SendMessageA(v5->f20, 0xf3, 0, 0);
    fn_005278b4();
    this->fn_004422d0();
    this->f78 = 0;
    fn_005051b0(loc20.f0, 0x10000000, 0, 0, 0);
    fn_005275de();
    fn_005275de();
}
