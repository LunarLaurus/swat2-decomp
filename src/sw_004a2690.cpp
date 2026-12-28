// 0x004a2690 OPEN flags=/O2 size=208
// OPEN: DIFFERENT size differs: the object's function "?fn_004a2690@S1@@QAEXH@Z" is 144 bytes, declared 208; DISTANCE order=36 size=64 slots=0 regs_local=4 regs_eval=0 bytes=107
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class __declspec(dllimport) CDataObject { public: char * GetStrProperty(int, int); void SetProperty(int, unsigned char); };
struct S1 { void fn_004a2690(int); int fn_004a7110(int, int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[343]; int f55c; };
extern int g_00541d9c;
extern int g_0057770c;
extern S2 *g_005d2fa0;
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_005278ba(int);
int __stdcall fn_005278ea(int);

void S1::fn_004a2690(int p1)
{
    class CDataObject *v0;

    (v0 = (class CDataObject *)p1)->SetProperty(0x3b, 0);
    v0->SetProperty(1, 0x64);
    v0->SetProperty(0x16, (unsigned char)0);
    v0->SetProperty(0x41, (unsigned char)0);
    this->fn_004a7110((int)v0->GetStrProperty(4, 0), 2, (int)&p1);
    fn_00527776();
    // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
    if (*(int *)((char *)p1 - 8)) {
        g_005d2fa0->f55c++;
        fn_005278ba((int)&p1);
        fn_005278ea((int)&g_0057770c);
    }
    fn_005275de();
}
