// 0x0040ed30 OPEN flags=/O2 size=1768
// OPEN: DIFFERENT size differs: the object's function "?fn_0040ed30@S1@@QAEHXZ" is 1776 bytes, declared 1768 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=194 size=8 slots=0 regs_local=0 regs_eval=0 bytes=1114
// OPEN: tried: Reddington draft or search.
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

    v0 = (int)((class CGraphicalObject *)this->f8)->GetProperties();
    v1 = (int)((class CDataObject *)v0)->GetWordProperty(0x1c, 0);
    if ((unsigned int)((v1 & 0xffff) - 0x1d) > 26) {
        v2 = (v1 & 0xffff) - 0x1d;
    } else {
        switch (v1 & 0xffff) {
        case 0x1d:
            goto L0040ed60;
        case 0x1e:
            goto L0040ed9e;
        case 0x1f:
            goto L0040eddc;
        case 0x20:
            goto L0040ee1a;
        case 0x21:
            goto L0040ee58;
        case 0x22:
            goto L0040ee96;
        case 0x23:
            goto L0040f0c4;
        case 0x24:
            goto L0040f102;
        case 0x25:
            goto L0040f140;
        case 0x26:
            goto L0040eed4;
        case 0x27:
            goto L0040ef12;
        case 0x28:
            goto L0040ef50;
        case 0x29:
            goto L0040ef8e;
        case 0x2a:
            goto L0040efcc;
        case 0x2b:
            goto L0040f00a;
        case 0x2c:
            goto L0040f048;
        case 0x2d:
        case 0x2e:
            goto L0040f086;
        case 0x2f:
            goto L0040f17e;
        case 0x30:
            goto L0040f1bc;
        case 0x31:
            goto L0040f1fa;
        case 0x32:
            goto L0040f238;
        case 0x33:
            goto L0040f276;
        case 0x34:
            goto L0040f2b4;
        case 0x35:
            goto L0040f2f2;
        case 0x36:
            goto L0040f330;
        case 0x37:
            goto L0040f36e;
        }
L0040ed60:
        if ((int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2d01, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2d02, 1, 0, 0, 0);
L0040ed9e:
        if ((int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2d0a, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2d0b, 1, 0, 0, 0);
L0040eddc:
        if ((int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2d13, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2d14, 1, 0, 0, 0);
L0040ee1a:
        if ((int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2d1c, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2d1d, 1, 0, 0, 0);
L0040ee58:
        if ((int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2d25, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2d26, 1, 0, 0, 0);
L0040ee96:
        if ((int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2d2e, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2d2f, 1, 0, 0, 0);
L0040eed4:
        if ((int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2c36, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2c37, 1, 0, 0, 0);
L0040ef12:
        if ((int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2c3f, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2c40, 1, 0, 0, 0);
L0040ef50:
        if ((int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2c48, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2c49, 1, 0, 0, 0);
L0040ef8e:
        if ((int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2c51, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2c52, 1, 0, 0, 0);
L0040efcc:
        if ((int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2c5a, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2c5b, 1, 0, 0, 0);
L0040f00a:
        if ((int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2c63, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2c64, 1, 0, 0, 0);
L0040f048:
        if ((int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2c6c, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2c6d, 1, 0, 0, 0);
L0040f086:
        if ((int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2c75, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2c76, 1, 0, 0, 0);
L0040f0c4:
        if ((int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2d37, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2d38, 1, 0, 0, 0);
L0040f102:
        if ((int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2d4e, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2d4f, 1, 0, 0, 0);
L0040f140:
        if ((int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2d5d, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2d5e, 1, 0, 0, 0);
L0040f17e:
        if ((int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2c87, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2c88, 1, 0, 0, 0);
L0040f1bc:
        if ((int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2c90, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2c91, 1, 0, 0, 0);
L0040f1fa:
        if ((int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2ca0, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2ca1, 1, 0, 0, 0);
L0040f238:
        if ((int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2cb0, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2cb1, 1, 0, 0, 0);
L0040f276:
        if ((int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2cca, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2ccb, 1, 0, 0, 0);
L0040f2b4:
        if ((int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2cb9, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2cba, 1, 0, 0, 0);
L0040f2f2:
        if ((int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2cd2, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2cd3, 1, 0, 0, 0);
L0040f330:
        if ((int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2ce0, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2ce1, 1, 0, 0, 0);
L0040f36e:
        if ((int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0)) {
            return g_005d2fe0->fn_00512a40(v0, 0x2cf3, 1, 0, 0, 0);
        }
        v2 = g_005d2fe0->fn_00512a40(v0, 0x2cf4, 1, 0, 0, 0);
    }
    return v2;
}
