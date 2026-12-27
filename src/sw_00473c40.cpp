// 0x00473c40 OPEN flags=/O2 size=308
// OPEN: DIFFERENT size differs: the object's function "?fn_00473c40@S3@@QAEHPAUS4@@HH@Z" is 320 bytes, declared 308 (if the 12 extra bytes are the file's own static init and exit code, declare behind=12 on the header line); DISTANCE order=65 size=12 slots=0 regs_local=0 regs_eval=9 bytes=247
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; };
struct S3 { int unk0; int f4; int fn_00473c40(S4 *, int, int); };
struct S4 { int unk0; int f4; int f8; };
struct S5 { int f0; int unk4; };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual int vf20(int, int, int); };
extern int g_00541d18;
extern int g_00541d1c;
extern S6 *g_005d2fa0;

int S3::fn_00473c40(S4 *p1, int p2, int p3)
{
    S3 *v0;
    int v1;
    int v2;
    S2 *v4;
    int v6;
    int v7;
    int v8;
    S1 loc16;
    S5 loc8;

    v0 = this;
    if (!p3) {
        if (p1->f8 <= 0) {
            goto L00473d68;
        }
        v6 = 0;
        do {
            v7 = p1->f4;
            v8 = ((int *)v7)[v6];
            if (((int)((class CDataObject *)(int)((class CGraphicalObject *)v8)->GetProperties())->GetByteProperty(0, 0) & 0xff) == p2) {
                if (g_005d2fa0->vf20(v0->f4, v8, 0) != 0) {
                    goto L00473d5c;
                }
            }
            v6 = v6 + 1;
        } while (v6 < p1->f8);
        return 0;
    }
    ((int (__stdcall *)(S1 *))g_00541d18)(&loc16);
    if (p1->f8 <= 0) {
        goto L00473d68;
    }
    for (v1 = 0; v1 < p1->f8; v1 = v1 + 1) {
        v2 = p1->f4;
        v8 = ((int *)v2)[v1];
        if (((int)((class CDataObject *)(int)((class CGraphicalObject *)v8)->GetProperties())->GetByteProperty(0, 0) & 0xff) == p2) {
            if (!g_005d2fa0->vf20(v0->f4, v8, 0)) {
                goto L00473ce6;
            }
            v4 = ((S2 * (__stdcall *)(int))g_00541d18)((int)&loc8);
            if (((int (*)(int, int, int, int))g_00541d1c)(loc16.f0, loc16.f4, v4->f0, v4->f4) <= p3) {
                goto L00473d5c;
            }
        }
L00473ce6:
        ;
    }
    return 0;
L00473d5c:
    return v8;
L00473d68:
    return 0;
}
