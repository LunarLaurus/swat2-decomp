// 0x0048ef80 OPEN flags=/O2 /GX size=142
// OPEN: DIFFERENT size differs: the object's function "?fn_0048ef80@S1@@QAEPAU1@H@Z" is 96 bytes, declared 142; DISTANCE order=15 size=46 slots=0 regs_local=2 regs_eval=0 bytes=69
typedef struct S1 S1;
class CDataObject;
class __declspec(dllimport) CDataObject { public: void AssignProperty(int, unsigned char); void AssignProperty(int, unsigned short); void Init(unsigned char *, int); };
struct S1 { int f0; S1 *fn_0048ef80(int); };
extern int g_00541a58;
extern int g_00541a94;
extern int g_0054b8e8;
extern int g_00586040;

S1 *S1::fn_0048ef80(int p1)
{
    ((int (*)(void))g_00541a58)();
    this->f0 = (int)&g_0054b8e8;
    ((class CDataObject *)this)->Init((unsigned char *)(int)&g_00586040, 7);
    ((class CDataObject *)this)->AssignProperty(0, (unsigned char)p1);
    ((class CDataObject *)this)->AssignProperty(1, (unsigned char)0xff);
    ((class CDataObject *)this)->AssignProperty(2, (unsigned char)0);
    ((class CDataObject *)this)->AssignProperty(5, (unsigned short)0);
    ((class CDataObject *)this)->AssignProperty(6, (unsigned char)0);
    return this;
}
