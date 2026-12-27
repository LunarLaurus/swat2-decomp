// 0x00404e10 OPEN flags=/O2 size=57
// OPEN: DIFFERENT byte 5 (address 0x00404e15) differs; DISTANCE order=4 size=0 slots=0 regs_local=0 regs_eval=0 bytes=8
// OPEN: tried: Reddington draft or search.
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
int fn_00401000(int, int, int);

int fn_00404e10(int p1)
{
    if ((int)((class CDataObject *)(int)((class CGraphicalObject *)p1)->GetProperties())->GetByteProperty(0x4d, 0) == 1) {
        if (!fn_00401000(p1, 0x1f, 0)) {
            goto L00404e45;
        }
        return 1;
    }
L00404e45:
    return 0;
}
