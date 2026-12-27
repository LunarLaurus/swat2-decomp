// 0x00416a60 OPEN flags=/O2 size=58
// OPEN: DIFFERENT size differs: the object's function "?fn_00416a60@S1@@QAEHXZ" is 64 bytes, declared 58 (if the 6 extra bytes are the file's own static init and exit code, declare behind=6 on the header line); DISTANCE order=16 size=6 slots=0 regs_local=1 regs_eval=4 bytes=34
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int f4; int fn_00416a60(void); };
extern "C" __declspec(dllimport) int rand(void);

int S1::fn_00416a60(void)
{
    int v0;
    int v1;

    v0 = (int)((class CGraphicalObject *)this->f4)->GetProperties();
    v1 = rand();
    return (v1 % 0x64) < ((int)((class CDataObject *)v0)->GetByteProperty(0x49, 0) & 0xff);
}
