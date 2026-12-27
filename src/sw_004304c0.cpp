// 0x004304c0 OPEN flags=/O2 size=321
// OPEN: DIFFERENT size differs: the object's function "?fn_004304c0@@YAHHHH@Z" is 224 bytes, declared 321; DISTANCE order=50 size=97 slots=0 regs_local=12 regs_eval=2 bytes=180
// OPEN: tried: Reddington draft or search.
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
    unsigned char v3;
    int v4;
    int v9;
    int v12;
    int v16;
    int v17;
    int v19;
    int v23;

    v0 = fn_00405360(p3);
    p3 = p1;
    v1 = (int)((class CGraphicalObject *)p2)->GetProperties();
    if (v1) {
        v3 = (int)((class CDataObject *)v1)->GetByteProperty(0, 0);
        if (!v3) {
            goto L0043051f;
        }
    } else {
        v3 = (char)p1;
    }
    if (v3 != 1) {
        if (v3 == 2) {
            goto L0043051f;
        }
        if (v3 == 3) {
            goto L0043051f;
        }
        if (v3 == 4) {
            goto L0043051f;
        }
        if (v3 == 5) {
            goto L0043051f;
        }
        if (v3 == 6) {
            goto L0043051f;
        }
        if (v3 != 7) {
            goto L0043056c;
        }
    }
L0043051f:
    if (!(int)((class CDataObject *)v1)->GetByteProperty(0x1a, 0)) {
    } else {
        if (v4) {
            if (v0 != 0) {
                goto L0043053b;
            }
            p1 = 0;
        } else {
L0043053b:
            p1 = p1 - 0xa;
        }
        p3 = p1;
    }
    if (!fn_00405360(p2)) {
        p1 = p1;
    } else {
        v9 = fn_00528170();
        p1 = p1 - v9;
        p3 = p1;
    }
L0043056c:
    if (!v12) {
    } else {
        if (v0) {
        }
        v16 = fn_00528170();
        v17 = p1 - v16;
        p3 = v17;
        p1 = v17;
    }
    if (!v19) {
    } else {
        if (v0) {
        }
        v23 = fn_00528170();
        p1 = p1 - v23;
        p3 = p1;
    }
    if (!v4) {
    } else {
        if (v0) {
        }
        p1 = p1 - fn_00528170();
    }
    if (p1 < 0) {
        return 0;
    }
    if (p1 <= 0x64) {
    } else {
        p1 = 0x64;
    }
    return p1;
}
