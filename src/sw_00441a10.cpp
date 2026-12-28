// 0x00441a10 OPEN flags=/O2 /GX size=536
// OPEN: DIFFERENT size differs: the object's function "?fn_00441a10@S1@@QAEDXZ" is 400 bytes, declared 536; DISTANCE order=121 size=136 slots=0 regs_local=4 regs_eval=10 bytes=264
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { int unk0[29]; int f74; int f78; char fn_00441a10(void); int fn_004422d0(void); };
struct S2 { S3 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S3 { int fn_00407b70(int); };
struct S4 { int f0; };
struct S5 { S2 *f0; int f4; int unk8; int unkc; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern int g_00541d98;
extern int g_00575d0c;
extern int g_00575e50;
extern int g_00575f44;
extern int g_00575fec;
int fn_005051b0(int, int, int, int, int);
S2 *fn_005272b0(int);
int fn_005275de(void);
S6 *__stdcall fn_00527770(int);
int fn_00527776(void);
int fn_005277dc(void);
int fn_00527800(S4 *, int);
int fn_00527800(S5 *, int, int, int);
int fn_005278b4(void);
int __stdcall fn_005278ba(S5 *);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

char S1::fn_00441a10(void)
{
    unsigned char v0;
    unsigned char v1;
    S2 *v2;
    S3 *v3;
    S4 loc20;
    S5 loc16;

    v0 = 0;
    if ((unsigned char)(int)((class CDataObject *)this->f74)->GetByteProperty(0x47, 0) <= 90) {
        v1 = 0;
        goto L00441a48;
    }
    v1 = 1;
L00441a48:
    (int)((class CDataObject *)this->f74)->GetByteProperty(0x3a, 0);
    if ((int)((class CDataObject *)this->f74)->GetByteProperty(0x4c, 0)) {
        v0 = 1;
    }
    v2 = fn_005272b0(0x80);
    loc16.f0 = v2;
    if (!v2) {
        v3 = 0;
L00441a9e:
        v3->fn_00407b70(1);
        if (!v1) {
            if (!v0) {
                fn_00527776();
                fn_00527776();
                fn_005277dc();
                fn_005277dc();
                fn_00527800(&loc20, (int)&g_00575f44);
                if (v1 == 0) {
                    fn_00527800(&loc16, (int)&g_00575d0c, (int)((class CDataObject *)this->f74)->GetByteProperty(0x47, 0) & 0xff, 0x5b);
                    fn_005278ba(&loc16);
                }
                SendMessageA(fn_00527770(0x443)->f20, 0xf1, 0, 0);
                fn_005278b4();
                this->fn_004422d0();
                this->f78 = 0;
                fn_005051b0(loc20.f0, 0x10000000, 0, 0, 0);
                fn_005275de();
                return fn_005275de();
            }
L00441ad8:
            SendMessageA(fn_00527770(0x443)->f20, 0xf1, 0, 0);
            fn_005278b4();
            this->fn_004422d0();
            this->f78 = 0;
            return fn_005051b0((int)&g_00575fec, 0, 0, 0, 0);
        }
        if (v0 != 0) {
            goto L00441ad8;
        }
        this->f78 = 4;
        return v0;
    }
    v3 = v2->fn_00407530((int)&g_00575e50, 0, 1, 0, 0, 0, 0, 1);
    goto L00441a9e;
}
