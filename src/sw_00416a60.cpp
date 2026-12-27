// 0x00416a60 OPEN flags=/O2 size=58
// OPEN: DIFFERENT size differs: the object's function "?fn_00416a60@S1@@QAEXXZ" is 32 bytes, declared 58; DISTANCE order=11 size=26 slots=0 regs_local=1 regs_eval=0 bytes=16
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int f4; void fn_00416a60(void); };
extern "C" __declspec(dllimport) int rand(void);

void S1::fn_00416a60(void)
{
    int v0;

    v0 = (int)((class CGraphicalObject *)this->f4)->GetProperties();
    rand();
    (int)((class CDataObject *)v0)->GetByteProperty(0x49, 0);
}
