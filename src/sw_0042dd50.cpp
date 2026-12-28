// 0x0042dd50 OPEN flags=/O2 /GX size=480
// OPEN: DIFFERENT size differs: the object's function "?fn_0042dd50@@YAXHPAUS1@@@Z" is 432 bytes, declared 480; DISTANCE order=43 size=48 slots=0 regs_local=2 regs_eval=0 bytes=330
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { S2 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S2 { int fn_00407b70(int); };
struct S3 { int unk0[87]; S5 *f15c; };
struct S4 { int fn_00512a40(int, int, int, int, int, int); };
struct S5 { int unk0[256]; int f400; int f404; };
extern int g_00541d94;
extern int g_00541d98;
extern int g_00573cac;
extern S3 *g_005d2fa0;
extern S4 *g_005d2fe0;
int fn_00406250(int, int);
int fn_0042df30(int, int);
int fn_004f8e00(int);
int fn_004facd0(int);
int fn_004ff0c0(int);
S1 *fn_005272b0(int);

void fn_0042dd50(int p1, S1 *p2)
{
    int v0;
    int v1;
    S1 *v2;
    S2 *v4;

    v0 = (int)((class CGraphicalObject *)p2)->GetProperties();
    if (fn_004f8e00(g_005d2fa0->f15c->f404) == 0) {
        if (!fn_004facd0(g_005d2fa0->f15c->f404)) {
            goto L0042dee2;
        }
    }
    if (fn_004ff0c0(g_005d2fa0->f15c->f404)) {
        if ((int)((class CDataObject *)v0)->GetByteProperty(0x41, 0) != 0) {
            goto L0042dee2;
        }
        if ((int)((class CDataObject *)v0)->GetByteProperty(0x43, 0) != 0) {
            goto L0042dee2;
        }
        if ((int)((class CDataObject *)v0)->GetByteProperty(0x18, 0) != 0) {
            goto L0042dee2;
        }
        if ((int)((class CDataObject *)v0)->GetByteProperty(0x16, 0) != 0) {
            goto L0042dee2;
        }
        if ((int)((class CDataObject *)v0)->GetByteProperty(0x17, 0) == 0) {
            g_005d2fe0->fn_00512a40((int)((class CGraphicalObject *)p2)->GetProperties(), 0x2887, 1, 0, 0, 0);
            g_005d2fa0->f15c->f400 = 1;
            fn_00406250((int)((class CGraphicalObject *)p2)->GetProperties(), v1);
            fn_0042df30(p1, v1);
            v2 = fn_005272b0(0x80);
            p2 = v2;
            if (!v2) {
                v4 = 0;
L0042debe:
                v4->fn_00407b70(1);
                return;
            }
            v4 = v2->fn_00407530((int)&g_00573cac, 0, 1, 0, 0, 0, 0, 1);
            goto L0042debe;
        }
    }
L0042dee2:
    if (fn_004ff0c0(g_005d2fa0->f15c->f404)) {
        g_005d2fe0->fn_00512a40((int)((class CGraphicalObject *)p2)->GetProperties(), 0x2888, 1, 0, 0, 0);
    }
}
