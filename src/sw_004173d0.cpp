// 0x004173d0 OPEN flags=/O2 size=217
// OPEN: DIFFERENT size differs: the object's function "?fn_004173d0@@YAHHH@Z" is 192 bytes, declared 217; DISTANCE order=41 size=25 slots=0 regs_local=1 regs_eval=4 bytes=109
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
extern unsigned int g_00541d94;
extern int g_00541d98;
extern "C" __declspec(dllimport) int rand(void);

int fn_004173d0(int p1, int p2)
{
    int v3;
    int v0;
    int v4;
    int v7;
    int v2;
    int v6;
    int v1;

    v4 = (int)((class CGraphicalObject *)p1)->GetProperties();
    v1 = (int)((class CGraphicalObject *)p2)->GetProperties();
    v2 = (int)((class CDataObject *)v4)->GetByteProperty(0xc, 0);
    v3 = 0xff & (int)((class CDataObject *)v1)->GetByteProperty(0xc, 0);
    v7 = rand();
    v6 = (int)((int)(v2 & 0xff) - v3);
    if (v6 <= 3) {
        return (0 % 0x64) <= 5;
    }
    if (v6 <= 7) {
        return (0 % 0x64) <= 7;
    }
    if (v6 <= 0xb) {
        return (0 % 0x64) <= 0x23;
    }
    if (v6 <= 0xf) {
        return (v7 % 0x64) <= 0x32;
    }
    v0 = v7 % 0x64;
    return v6 <= 0x13 ? (v7 % 0x64) <= 0x41 : v0 <= (v6 <= 0x14 ? 80 : 90);
}
