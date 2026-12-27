// 0x004c1630 OPEN flags=/O2 size=197
// OPEN: DIFFERENT size differs: the object's function "?fn_004c1630@@YAHXZ" is 208 bytes, declared 197 (if the 11 extra bytes are the file's own static init and exit code, declare behind=11 on the header line); DISTANCE order=21 size=11 slots=0 regs_local=16 regs_eval=11 bytes=146
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CAtomServer;
class CDataObject;
class CGraphicalObject;
class CPtrList;
class __declspec(dllimport) CAtomServer { public: class CPtrList * GetGraphObjList(void); };
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; S2 *f4; };
struct S2 { S2 *f0; int unk4; int f8; };
struct S3 { int unk0[87]; S4 *f15c; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual int vf16(void); int unk4[265]; int f428; };
struct S5 { int f0; };
extern S5 *g_00541c28;
extern int g_00541d30;
extern int g_00541d94;
extern int g_00541d98;
extern S3 *g_005d2fa0;
int fn_00401fb0(int, int);

int fn_004c1630(void)
{
    S1 *v0;
    S2 *v1;
    S2 *v3;
    int v4;
    int v5;
    int v6;
    S3 *v7;
    S4 *v8;

    v0 = (S1 *)(int)((class CAtomServer *)((int (*)(void))g_00541d30)())->GetGraphObjList();
    v1 = v0->f4;
    while (v1 != 0) {
        v3 = v1->f0;
        v4 = v1->f8;
        v5 = (int)((class CGraphicalObject *)v4)->GetProperties();
        if (!v5) {
            goto L004c16ce;
        }
        if ((int)((class CDataObject *)v5)->GetByteProperty(0, 0) != 1) {
            goto L004c16ce;
        }
        if (!fn_00401fb0(v6, v4)) {
            goto L004c16ce;
        }
        v7 = g_005d2fa0;
        v8 = v7->f15c;
        if (v8->f428 != 0) {
            goto L004c16b0;
        }
        v8->f428 = g_00541c28->f0;
        v7 = g_005d2fa0;
L004c16b0:
        if ((unsigned int)(g_00541c28->f0 - v7->f15c->f428) > 30000) {
            v7->f15c->vf16();
            return 1;
        }
L004c16ce:
        v1 = v3;
    }
    return 0;
}
