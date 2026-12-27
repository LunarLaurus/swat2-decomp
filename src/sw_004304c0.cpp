// 0x004304c0 OPEN flags=/O2 size=321
// OPEN: DIFFERENT size differs: the object's function "?fn_004304c0@@YAHHHH@Z" is 224 bytes, declared 321; DISTANCE order=64 size=97 slots=0 regs_local=11 regs_eval=2 bytes=170
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
extern int g_00541d98;
int fn_00405360(int);
int fn_00528170(void);

int fn_004304c0(int p1, int p2, int p3)
{
    int v0;
    int v1;
    unsigned char v2;
    int v4;
    int v5;
    int v9;
    int v12;
    int v16;
    int v19;
    int v23;

    v0 = fn_00405360(p3);
    p3 = p1;
    v1 = (int)((class CGraphicalObject *)p2)->GetProperties();
    if (!v1) {
        v2 = (char)p1;
L00430503:
        if (v2 != 1) {
            if (v2 == 2) {
                goto L0043051f;
            }
            if (v2 == 3) {
                goto L0043051f;
            }
            if (v2 == 4) {
                goto L0043051f;
            }
            if (v2 == 5) {
                goto L0043051f;
            }
            if (v2 == 6) {
                goto L0043051f;
            }
            if (v2 != 7) {
                goto L0043056c;
            }
        }
L0043051f:
        if (!(int)((class CDataObject *)v1)->GetByteProperty(0x1a, 0)) {
            goto L00430546;
        }
        if (!v4) {
            goto L0043053b;
        }
        if (v0 != 0) {
            goto L0043053b;
        }
        v5 = 0;
        goto L00430542;
    }
    v2 = (int)((class CDataObject *)v1)->GetByteProperty(0, 0);
    if (!v2) {
        goto L0043051f;
    }
    goto L00430503;
L0043053b:
    v5 = p1 - 0xa;
L00430542:
    p3 = v5;
    p1 = v5;
L00430546:
    if (!fn_00405360(p2)) {
        p1 = p1;
        goto L0043056c;
    }
    v9 = fn_00528170();
    p1 = p1 - v9;
    p3 = p1;
L0043056c:
    if (!v12) {
        goto L00430595;
    }
    if (!v0) {
L0043058a:
        v16 = fn_00528170();
        p1 = p1 - v16;
        p3 = p1;
L00430595:
        if (!v19) {
            goto L004305be;
        }
        if (!v0) {
L004305b3:
            v23 = fn_00528170();
            p1 = p1 - v23;
            p3 = p1;
L004305be:
            if (!v4) {
                goto L004305e3;
            }
            if (!v0) {
L004305dc:
                p1 = p1 - fn_00528170();
L004305e3:
                if (p1 >= 0) {
                    if (p1 <= 0x64) {
                        return p1;
                    }
                    p1 = 0x64;
                    return p1;
                }
                return 0;
            }
            goto L004305dc;
        }
        goto L004305b3;
    }
    goto L0043058a;
}
