// 0x0042ff30 MATCH flags=/O2 size=68
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
int fn_0042ff80(int, int);

int fn_0042ff30(int p1, int p2)
{
    int v0;
    int v1;
    int v2;

    v0 = fn_0042ff80(p1, p2);
    v1 = v0 - 0x32;
    v2 = v1 / 2;
    if (!p2) {
    } else if (p2 != 3) {
    } else {
        v2 = v2 + 0x14;
    }
    if (!(int)((class CDataObject *)p1)->GetByteProperty(0x1a, 0)) {
    } else {
        v2 = v2 + 0xa;
    }
    return v2;
}
