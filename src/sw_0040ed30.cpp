// 0x0040ed30 OPEN flags=/O2 size=1768
// OPEN: DIFFERENT size differs: the object's function "?fn_0040ed30@S1@@QAEHXZ" is 1776 bytes, declared 1768 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=264 size=8 slots=0 regs_local=0 regs_eval=0 bytes=1114
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); unsigned short GetWordProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int unk4; int f8; int fn_0040ed30(void); };
struct S2 { int fn_00512a40(int, int, int, int, int, int); };
extern S2 *g_005d2fe0;

int S1::fn_0040ed30(void)
{
    int v0;
    int v1;
    int v2;
    int v3;

    v0 = (int)((class CGraphicalObject *)this->f8)->GetProperties();
    v1 = (int)((class CDataObject *)v0)->GetWordProperty(0x1c, 0);
    v2 = v1 & 0xffff;
    v3 = v2 - 0x1d;
    if ((unsigned int)v3 > 26) {
        return v3;
    }
    switch (v3) {
    case 0:
        goto L0040ed60;
    case 1:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2d0b, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2d0a, 1, 0, 0, 0);
    case 2:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2d14, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2d13, 1, 0, 0, 0);
    case 3:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2d1d, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2d1c, 1, 0, 0, 0);
    case 4:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2d26, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2d25, 1, 0, 0, 0);
    case 5:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2d2f, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2d2e, 1, 0, 0, 0);
    case 6:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2d38, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2d37, 1, 0, 0, 0);
    case 7:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2d4f, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2d4e, 1, 0, 0, 0);
    case 8:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2d5e, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2d5d, 1, 0, 0, 0);
    case 9:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2c37, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2c36, 1, 0, 0, 0);
    case 0xa:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2c40, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2c3f, 1, 0, 0, 0);
    case 0xb:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2c49, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2c48, 1, 0, 0, 0);
    case 0xc:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2c52, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2c51, 1, 0, 0, 0);
    case 0xd:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2c5b, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2c5a, 1, 0, 0, 0);
    case 0xe:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2c64, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2c63, 1, 0, 0, 0);
    case 0xf:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2c6d, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2c6c, 1, 0, 0, 0);
    case 0x10:
    case 0x11:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2c76, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2c75, 1, 0, 0, 0);
    case 0x12:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2c88, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2c87, 1, 0, 0, 0);
    case 0x13:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2c91, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2c90, 1, 0, 0, 0);
    case 0x14:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2ca1, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2ca0, 1, 0, 0, 0);
    case 0x15:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2cb1, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2cb0, 1, 0, 0, 0);
    case 0x16:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2ccb, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2cca, 1, 0, 0, 0);
    case 0x17:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2cba, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2cb9, 1, 0, 0, 0);
    case 0x18:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2cd3, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2cd2, 1, 0, 0, 0);
    case 0x19:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2ce1, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2ce0, 1, 0, 0, 0);
    case 0x1a:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            v3 = g_005d2fe0->fn_00512a40(v0, 0x2cf4, 1, 0, 0, 0);
            return v3;
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2cf3, 1, 0, 0, 0);
    }
L0040ed60:
    if (!(int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
        return g_005d2fe0->fn_00512a40(v0, 0x2d02, 1, 0, 0, 0);
    }
    return g_005d2fe0->fn_00512a40(v0, 0x2d01, 1, 0, 0, 0);
}
