// 0x0044cf60 OPEN flags=/O2 size=284
// OPEN: DIFFERENT size differs: the object's function "?fn_0044cf60@S2@@QAEHPAUS3@@HHH@Z" is 288 bytes, declared 284 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=65 size=4 slots=2 regs_local=15 regs_eval=1 bytes=186
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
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
struct S1 { char fn_00448ef0(int); };
struct S2 { int unk0[34]; int f88; int fn_0044cf60(S3 *, int, int, int); int fn_0044d080(S3 *, int, int); };
struct S3 { int unk0[72]; int f120; };
struct S4 { int unk0[17]; int f44; };
struct S5 { int unk0[58]; S6 *fe8; };
struct S6 { int unk0[30]; int f78; };
int __stdcall fn_0044c990(S3 *, int, int, int, int);
S5 *fn_005027a0(void);

int S2::fn_0044cf60(S3 *p1, int p2, int p3, int p4)
{
    unsigned char v0;
    int v1;
    int v2;
    S4 *v3;
    int v4;

    v0 = ((S1 *)((int *)this)[this->f88 + 42])->fn_00448ef0(0x99);
    v1 = (int)((class CDataObject *)p2)->GetByteProperty(0, 0);
    v2 = v1 & 0xff;
    if (v2 != 7) {
        goto L0044cffa;
    }
    v3 = (S4 *)(int)((class CGraphicalObject *)p1)->GetProperties();
    v4 = v3->f44;
    if (v4 == 6) {
        goto L0044cfc6;
    }
    if (v4 == 7) {
        goto L0044cfc6;
    }
    return 0;
L0044cfc6:
    if (p1->f120 != 0) {
        goto L0044cffa;
    }
    return fn_0044c990(p1, p2, p3, p4, fn_005027a0()->fe8->f78);
L0044cffa:
    if (v2 != 6) {
        goto L0044d033;
    }
    if (p1->f120 != 0) {
        goto L0044d033;
    }
    return fn_0044c990(p1, p2, p3, p4, fn_005027a0()->fe8->f78);
L0044d033:
    if (v0 != 0) {
        return fn_0044c990(p1, p2, p3, p4, fn_005027a0()->fe8->f78);
    }
    this->fn_0044d080(p1, p2, v2);
    return 1;
}
