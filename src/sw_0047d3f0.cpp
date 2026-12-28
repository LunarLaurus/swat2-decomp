// 0x0047d3f0 OPEN flags=/O2 /GX size=447
// OPEN: DIFFERENT size differs: the object's function "?fn_0047d3f0@S2@@QAEPAU1@PAUS3@@HHHH0H@Z" is 304 bytes, declared 447; DISTANCE order=62 size=143 slots=0 regs_local=10 regs_eval=2 bytes=201
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class __declspec(dllimport) CDataObject { public: void AssignProperty(int, const char *); void AssignProperty(int, unsigned char); void AssignProperty(int, unsigned long); void AssignProperty(int, unsigned short); char * GetStrProperty(int, int); };
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S2 { int f0; int unk4[14]; S3 *f3c; int f40; S2 *fn_0047d3f0(S3 *, int, int, int, int, S3 *, int); };
struct S3 { S1 *f0; };
struct S4 { int unk0; S2 *f4; int f8; int unkc; int unk10; };
struct S5 { int f0; };
extern int g_00541a94;
extern int g_00541a98;
extern int g_00541aa4;
extern int g_00541aa8;
extern int g_00541b18;
extern int g_00546050;
extern int g_00549d30;
extern int g_00583fc8;
extern int g_00584024;
extern int g_00584028;
extern int g_00584030;
S3 *fn_005272b0(int);
int fn_005275de(void);
S5 *__stdcall fn_005277c4(int);
S5 *__stdcall fn_005277fa(int, S5 *, int);

S2 *S2::fn_0047d3f0(S3 *p1, int p2, int p3, int p4, int p5, S3 *p6, int p7)
{
    S3 *v0;
    S1 *v2;
    S4 loc20;

    loc20.f4 = this;
    ((int (__stdcall *)(int, int))g_00541aa4)((int)&g_00583fc8, 0x10);
    this->f0 = (int)&g_00549d30;
    ((class CDataObject *)this)->AssignProperty(0, (unsigned char)p1);
    ((class CDataObject *)this)->AssignProperty(1, (const char *)p2);
    ((class CDataObject *)this)->AssignProperty(2, (const char *)fn_005277fa((int)&p1, fn_005277fa((int)&p2, fn_005277c4((int)&g_00584030), p3), (int)&g_00584028)->f0);
    fn_005275de();
    fn_005275de();
    fn_005275de();
    ((class CDataObject *)this)->AssignProperty(3, (const char *)fn_005277fa((int)&p1, fn_005277c4((int)&g_00584024), p3)->f0);
    fn_005275de();
    fn_005275de();
    ((class CDataObject *)this)->AssignProperty(9, (unsigned short)p4);
    ((class CDataObject *)this)->AssignProperty(6, (unsigned short)p5);
    ((class CDataObject *)this)->AssignProperty(5, (unsigned char)p6);
    ((class CDataObject *)this)->AssignProperty(0xe, (unsigned char)0xff);
    ((class CDataObject *)this)->AssignProperty(0xf, (unsigned long)p7);
    v0 = fn_005272b0(0x10);
    p1 = v0;
    if (v0) {
        ((int (*)(void))g_00541b18)();
        v0->f0 = (S1 *)&g_00546050;
    } else {
        v0 = 0;
    }
    this->f3c = v0;
    v2 = v0->f0;
    ((int (__stdcall *)(int))v2->f14)((int)((class CDataObject *)this)->GetStrProperty(2, 0));
    this->f40 = 0;
    return this;
}
