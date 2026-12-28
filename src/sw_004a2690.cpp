// 0x004a2690 OPEN flags=/O2 /GX size=208
// OPEN: DIFFERENT size differs: the object's function "?fn_004a2690@S1@@QAEHH@Z" is 144 bytes, declared 208; DISTANCE order=37 size=64 slots=0 regs_local=8 regs_eval=0 bytes=103
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class __declspec(dllimport) CDataObject { public: char * GetStrProperty(int, int); void SetProperty(int, unsigned char); };
struct S1 { int fn_004a2690(int); int fn_004a7110(int, int, int); };
struct S2 { int unk0[343]; int f55c; };
extern int g_00541d9c;
extern int g_0057770c;
extern S2 *g_005d2fa0;
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_005278ba(int);
int __stdcall fn_005278ea(int);

int S1::fn_004a2690(int p1)
{
    S2 *v0;

    ((class CDataObject *)p1)->SetProperty(0x3b, (unsigned char)0);
    ((class CDataObject *)p1)->SetProperty(1, (unsigned char)0x64);
    ((class CDataObject *)p1)->SetProperty(0x41, (unsigned char)0);
    ((class CDataObject *)p1)->SetProperty(0x16, (unsigned char)0);
    fn_00527776();
    this->fn_004a7110((int)((class CDataObject *)p1)->GetStrProperty(4, 0), 2, (int)&p1);
    if (*(int *)((char *)p1 - 8)) {
        v0 = g_005d2fa0;
        v0->f55c += 1;
        fn_005278ba((int)&p1);
        fn_005278ea((int)&g_0057770c);
    }
    return fn_005275de();
}
