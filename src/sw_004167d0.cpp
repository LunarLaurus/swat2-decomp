// 0x004167d0 OPEN flags=/O2 size=53
// OPEN: DIFFERENT size differs: the object's function "?fn_004167d0@S1@@QAEHXZ" is 64 bytes, declared 53 (if the 11 extra bytes are the file's own static init and exit code, declare behind=11 on the header line); DISTANCE order=16 size=11 slots=0 regs_local=2 regs_eval=1 bytes=34
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int f4; int fn_004167d0(void); };
extern "C" __declspec(dllimport) int rand(void);

int S1::fn_004167d0(void)
{
    unsigned char v0;

    v0 = (int)((class CDataObject *)(int)((class CGraphicalObject *)this->f4)->GetProperties())->GetByteProperty(0x48, 0);
    return (rand() % 0x64) < v0;
}
