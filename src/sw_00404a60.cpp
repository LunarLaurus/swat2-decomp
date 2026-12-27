// 0x00404a60 OPEN flags=/O2 size=216
// OPEN: DIFFERENT size differs: the object's function "?fn_00404a60@@YAPAUS1@@PAU1@@Z" is 224 bytes, declared 216 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=66 size=8 slots=0 regs_local=2 regs_eval=0 bytes=141
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { int unk0[23]; S1 *f5c; };
int fn_00401020(S1 *, int, int);

S1 *fn_00404a60(S1 *p1)
{
    S1 *v0;
    int v1;
    int v2;
    S1 *v3;

    v0 = p1->f5c;
    if (v0) {
        v1 = (int)((class CDataObject *)v0)->GetByteProperty(0, 0);
        v2 = v1 & 0xff;
        if ((unsigned int)v2 > 7) {
            goto L00404a8c;
        }
        switch (v2) {
        case 0:
        case 2:
        case 4:
        case 7:
            return p1->f5c;
        case 1:
        case 3:
        case 5:
        case 6:
            goto L00404a8c;
        }
        return p1->f5c;
    }
L00404a8c:
    v3 = p1;
    p1 = 0;
    if (!fn_00401020(v3, 0, (int)&p1)) {
        if (!fn_00401020(v3, 4, (int)&p1)) {
            if (!fn_00401020(v3, 2, (int)&p1)) {
                if (!fn_00401020(v3, 7, (int)&p1)) {
                    return fn_00401020(v3, 0x10, (int)&p1) != 0 ? p1 : 0;
                }
                return p1;
            }
            return p1;
        }
        return p1;
    }
    return p1;
}
