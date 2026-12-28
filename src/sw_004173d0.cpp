// 0x004173d0 OPEN flags=/O2 /GX size=217
// OPEN: DIFFERENT size differs: the object's function "?fn_004173d0@@YAHHH@Z" is 240 bytes, declared 217 (if the 23 extra bytes are the file's own static init and exit code, declare behind=23 on the header line); DISTANCE order=49 size=23 slots=0 regs_local=0 regs_eval=10 bytes=152
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
extern int g_00541d94;
extern int g_00541d98;
extern "C" __declspec(dllimport) int rand(void);

int fn_004173d0(int p1, int p2)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;

    v0 = (int)((class CGraphicalObject *)p1)->GetProperties();
    v1 = (int)((class CGraphicalObject *)p2)->GetProperties();
    v2 = (int)((class CDataObject *)v0)->GetByteProperty(0xc, 0);
    v3 = v2 & 0xff;
    v4 = (int)((class CDataObject *)v1)->GetByteProperty(0xc, 0);
    v5 = v4 & 0xff;
    v6 = v3 - v5;
    v7 = rand();
    if (v6 <= 3) {
        return (v7 % 0x64) <= 5;
    }
    if (v6 <= 7) {
        return (v7 % 0x64) <= 7;
    }
    if (v6 <= 0xb) {
        return (v7 % 0x64) <= 0x23;
    }
    if (v6 <= 0xf) {
        return (v7 % 0x64) <= 0x32;
    }
    if (v6 <= 0x13) {
        return (v7 % 0x64) <= 0x41;
    }
    return (v7 % 0x64) <= ((((v6 > 0x14) - 1) & -0xa) + 0x5a);
}
