// 0x0050a760 OPEN flags=/O2 size=47
// OPEN: DIFFERENT size differs: the object's function "?fn_0050a760@S1@@QAEXH@Z" is 48 bytes, declared 47 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=8 size=1 slots=0 regs_local=0 regs_eval=0 bytes=16
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
struct S1 { int unk0[188]; int f2f0; void fn_0050a760(int); };

void S1::fn_0050a760(int p1)
{
    int v0;
    int v1;

L0050a760:
    v0 = this->f2f0;
    v1 = ((int *)v0)[p1];
    ((class CDataObject *)v1)->SetProperty(7, (unsigned char)(((int)((class CDataObject *)v1)->GetByteProperty(7, 0) & 0xff) + 1));
    return;
}
