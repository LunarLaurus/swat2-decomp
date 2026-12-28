// 0x00512a40 MATCH flags=/O2 size=149
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { int fn_004891e0(int, int, int, int, int); };
struct S2 { void fn_00512a40(int, int, int, int, int, int); };
struct S3 { int fn_0045a8d0(int, int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern S3 *g_005d23e8;
extern S4 *g_005d2fa0;
int fn_004060b0(int, int, int, int);

void S2::fn_00512a40(int p1, int p2, int p3, int p4, int p5, int p6)
{
    if ((p5 != 0) || !p1 || ((g_005d2fa0->f20 != 0) || !((class CDataObject *)p1)->GetByteProperty(0x2a, 0))) {
        ((S1 *)(this + 0x1c0))->fn_004891e0(p1, p2, p3, p4, p5);
        if (p6 == 0) {
            if (!p3) {
                return;
            }
            fn_004060b0(p1, p2, p3, p5);
        }
        return;
    }
    if (p4) {
        g_005d23e8->fn_0045a8d0(p4, 0, 1);
    }
}
