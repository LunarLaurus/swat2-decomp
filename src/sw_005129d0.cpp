// 0x005129d0 MATCH flags=/O2 size=112
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { int fn_00489450(int, int, int, int); };
struct S2 { void fn_005129d0(int, int, int, int, int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern S3 *g_005d2fa0;
int fn_00406000(int, int, int, int);

void S2::fn_005129d0(int p1, int p2, int p3, int p4, int p5)
{
    if (p4 == 0) {
        if (!p1) {
            goto L00512a05;
        }
        if (g_005d2fa0->f20 != 0) {
            goto L00512a05;
        }
        if ((int)((class CDataObject *)p1)->GetByteProperty(0x2a, 0) != 0) {
            goto L00512a38;
        }
    }
L00512a05:
    ((S1 *)((int)this + 0x1c0))->fn_00489450(p1, p2, p3, p4);
    if (p5 == 0) {
        if (!p3) {
            goto L00512a38;
        }
        fn_00406000(p1, p2, p3, p4);
    }
L00512a38:
    ;
}
