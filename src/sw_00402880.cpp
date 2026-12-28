// 0x00402880 MATCH flags=/O2 size=65
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };

CGraphicalObject *fn_00402880(int param_1, int param_2)
{
    int v1;
    CDataObject *v0;
    CGraphicalObject *self;

    self = (CGraphicalObject *)0x0;
    // STAND-IN: unknown type, value read or written at +0x8, the structure is unknown
    for (v1 = 0; v1 < *(int *)(param_1 + 8); v1 += 1) {
        // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
        v0 = (CDataObject *)((CGraphicalObject *)(self = *(CGraphicalObject **)(*(int *)(param_1 + 4) + v1 * 4)))->GetProperties();
        if ((v0 != (CDataObject *)0x0) && (*(int *)((int)v0 + 0x44) == param_2)) {
            return self;
        }
    }
    return self;
}
