// 0x00512a40 OPEN flags=/O2 size=149
// OPEN: DIFFERENT size differs: the object's function "?fn_00512a40@S2@@QAEHHHHHHH@Z" is 160 bytes, declared 149 (if the 11 extra bytes are the file's own static init and exit code, declare behind=11 on the header line); DISTANCE order=11 size=11 slots=0 regs_local=0 regs_eval=0 bytes=74
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { int fn_004891e0(int, int, int, int, int); };
struct S2 { int fn_00512a40(int, int, int, int, int, int); };
struct S3 { int fn_0045a8d0(int, int, int); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern S3 *g_005d23e8;
extern S4 *g_005d2fa0;
int fn_004060b0(int, int, int, int);

int S2::fn_00512a40(int p1, int p2, int p3, int p4, int p5, int p6)
{
    if (p5 == 0) {
        if (!p1) {
            goto L00512a95;
        }
        if (g_005d2fa0->f20 == 0) {
            if (!(int)((class CDataObject *)p1)->GetByteProperty(0x2a, 0)) {
                goto L00512a95;
            }
            if (!p4) {
                p6 = p4;
                goto L00512acd;
            }
            return g_005d23e8->fn_0045a8d0(p4, 0, 1);
        }
    }
L00512a95:
    ((S1 *)((int)this + 0x1c0))->fn_004891e0(p1, p2, p3, p4, p5);
    if (p6 != 0) {
        p6 = p6;
    } else if (!p3) {
    } else {
        p6 = fn_004060b0(p1, p2, p3, p5);
    }
L00512acd:
    return p6;
}
