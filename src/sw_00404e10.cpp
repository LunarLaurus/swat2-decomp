// 0x00404e10 MATCH flags=/O2 size=57
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: CDataObject * GetProperties(void); };
int fn_00401000(CGraphicalObject *, int, int);

int fn_00404e10(CGraphicalObject *object)
{
    CDataObject *properties = object->GetProperties();
    unsigned char kind = properties->GetByteProperty(0x4d, 0);
    if (kind == 1) {
        if (fn_00401000(object, 0x1f, 0))
            return 1;
    }
    return 0;
}
