// 0x00525090 OPEN flags=/O2 size=63
// OPEN: DIFFERENT size differs: the object's function "?fn_00525090@S1@@QAEPAU1@XZ" is 64 bytes, declared 63 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=15 size=1 slots=0 regs_local=0 regs_eval=0 bytes=26
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { S1 *fn_00525000(void); S1 *fn_00525090(void); };

S1 *S1::fn_00525090(void)
{
    S1 *v0;

    v0 = this->fn_00525000();
    if (v0 == 0) {
        return v0;
    }
    if ((int)((class CDataObject *)(int)((class CGraphicalObject *)v0)->GetProperties())->GetByteProperty(0, 0) == 3) {
        return (S1 *)(v0->fn_00525000() != 0);
    }
    return (S1 *)1;
}
