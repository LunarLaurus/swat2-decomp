// 0x00405d40 OPEN flags=/O2 size=128
// OPEN: DIFFERENT size differs: the object's function "?fn_00405d40@@YADH@Z" is 144 bytes, declared 128 (if the 16 extra bytes are the file's own static init and exit code, declare behind=16 on the header line); DISTANCE order=37 size=16 slots=0 regs_local=0 regs_eval=0 bytes=10
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
extern char g_00405dc0[];
extern int g_00541d98;

char fn_00405d40(int p1)
{
    int v0;

    v0 = (unsigned int)((class CGraphicalObject *)p1)->GetProperties();
    if (!v0) {
        return 0;
    }
    switch ((int)((class CDataObject *)v0)->GetByteProperty(0, 0) & 0xff) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
        break;
    case 8:
    case 9:
    case 0xa:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0x13:
    case 0x14:
    case 0x16:
        return 1;
    default:
        return 0;
    }
    if ((((class CDataObject *)v0)->GetByteProperty(0x18, 0) == 0) && ((int)((class CDataObject *)v0)->GetByteProperty(0x40, 0) == 0)) {
        return 1;
    }
    return 0;
}
