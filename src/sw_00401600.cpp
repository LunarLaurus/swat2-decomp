// 0x00401600 MATCH flags=/O2 size=109
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };

int fn_00401600(int param_1)
{
    int v0;
    CDataObject *self;
    char uVar1;

    v0 = 0;
    // STAND-IN: unknown type, value read or written at +0x8, the structure is unknown
    if (*(int *)(param_1 + 8) > 0) {
        // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
        while ((self = (CDataObject *)((CGraphicalObject *)*(CGraphicalObject **)(*(int *)(param_1 + 4) + v0 * 4))->GetProperties(), (self == (CDataObject *)0x0) || (uVar1 = ((CDataObject *)self)->GetByteProperty(0, 0), uVar1 != 0)) || (uVar1 = ((CDataObject *)self)->GetByteProperty(0x16, 0), uVar1 != 0) || (uVar1 = ((CDataObject *)self)->GetByteProperty(0x18, 0), uVar1 != 0) ? 1 : 0) {
            // STAND-IN: unknown type, value read or written at +0x8, the structure is unknown
            if (++v0 >= *(int *)(param_1 + 8)) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
