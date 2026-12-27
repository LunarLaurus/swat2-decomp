// 0x004738e0 OPEN flags=/O2 size=409
// OPEN: DIFFERENT size differs: the object's function "?fn_004738e0@@YAXH@Z" is 272 bytes, declared 409; DISTANCE order=105 size=137 slots=0 regs_local=0 regs_eval=0 bytes=198
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); unsigned short GetWordProperty(int, int); };
struct S1 { int unk0[58]; int fe8; };
extern int g_00541d98;
extern int g_005d25b0;
S1 *fn_005027a0(void);
int __stdcall fn_00512920(int, int, int, int);

void fn_004738e0(int p1)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;

L004738e0:
    (int)((class CDataObject *)p1)->GetWordProperty(0x1c, 0);
    v1 = (int)((class CDataObject *)v0)->GetByteProperty(0, 0);
    v2 = v1 & 0xff;
    switch ((int)((class CDataObject *)p1)->GetByteProperty(0, 0) & 0xff) {
    default:
        goto L0047392b;
    case 7:
        goto L00473932;
    case 1:
        goto L0047394c;
    case 0:
        goto L004739e1;
    }
L0047392b:
    return;
L00473932:
    switch (v2) {
    default:
        goto L00473942;
    case 0:
        goto L004739fb;
    case 1:
        goto L00473a6f;
    }
L00473942:
    return;
L0047394c:
    if (v2 != 0) {
        goto L00473963;
    }
L00473950:
    (int)((class CDataObject *)v0)->GetByteProperty(0x2b, v2);
    return;
L00473963:
    if (v2 == 1) {
        goto L00473a6f;
    }
L0047396c:
    if (v2 == 5) {
        goto L00473a6f;
    }
L00473975:
    if (v2 != 6) {
        goto L00473984;
    }
L0047397a:
    return;
L00473984:
    if ((short)(int)((class CDataObject *)v0)->GetWordProperty(0x1c, 0) != 0x36) {
        goto L004739a0;
    }
L00473996:
    return;
L004739a0:
    v5 = g_005d25b0;
    if (v5 == 9) {
        goto L004739c6;
    }
L004739aa:
    if (v5 == 0xa) {
        goto L004739c6;
    }
L004739af:
    (int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0);
    return;
L004739c6:
    (int)((class CDataObject *)v0)->GetByteProperty(0x2b, 0);
    return;
L004739e1:
    if (!(int)((class CDataObject *)v0)->GetByteProperty(0x1b, 0)) {
        goto L004739f7;
    }
L004739ed:
    return;
L004739f7:
    if (v2 != 0) {
        goto L00473a05;
    }
L004739fb:
    return;
L00473a05:
    if (v2 == 2) {
        goto L00473a6f;
    }
L00473a0a:
    if (v2 == 5) {
        goto L00473a6f;
    }
L00473a0f:
    if (g_005d25b0 != 0xd) {
        goto L00473a27;
    }
L00473a18:
    if (v2 != 7) {
        goto L00473a27;
    }
L00473a1d:
    return;
L00473a27:
    if ((short)(int)((class CDataObject *)v0)->GetWordProperty(0x1c, 0) != 0x23) {
        goto L00473a43;
    }
L00473a39:
    return;
L00473a43:
    fn_005027a0();
    fn_00512920(v4, v3, 0xa, 0);
    return;
L00473a6f:
    return;
}
