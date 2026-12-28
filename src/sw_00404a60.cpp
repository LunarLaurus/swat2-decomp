// 0x00404a60 OPEN flags=/O2 size=216
// OPEN: DIFFERENT size differs: the object's function "?fn_00404a60@@YAPAUS1@@PAU1@@Z" is 224 bytes, declared 216 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=31 size=8 slots=0 regs_local=1 regs_eval=10 bytes=127
typedef struct S1 S1;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[23]; S1 *f5c; };
int fn_00401020(S1 *, int, int);

S1 *fn_00404a60(S1 *p1)
{
    S1 *v1;
    S1 *v0;

    v1 = p1;
    if (v1->f5c) {
        switch ((int)((class CDataObject *)p1->f5c)->GetByteProperty(0, 0) & 0xff) {
        case 0:
        case 2:
        case 4:
        case 7:
            break;
        default:
            goto L00404a8c;
        }
        return p1->f5c;
    }
L00404a8c:
    v0 = v1;
    p1 = 0;
    if (fn_00401020(v0, 0, (int)&p1)) {
        return p1;
    } else {
        if (fn_00401020(v0, 4, (int)&p1)) {
            return p1;
        }
        return fn_00401020(v0, 2, (int)&p1) ? p1 : fn_00401020(v0, 7, (int)&p1) ? p1 : fn_00401020(v0, 0x10, (int)&p1) != 0 ? p1 : 0;
    }
}
