// 0x00522980 OPEN flags=/O2 /GX size=1132
// OPEN: DIFFERENT size differs: the object's function "?fn_00522980@S1@@QAEHXZ" is 1248 bytes, declared 1132 (if the 116 extra bytes are the file's own static init and exit code, declare behind=116 on the header line); DISTANCE order=151 size=116 slots=0 regs_local=36 regs_eval=1 bytes=806
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned short GetWordProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int fn_00522980(void); };
struct S2 { int fn_00512a40(int, int, int, int, int, int); };
extern S2 *g_005d2fe0;
extern "C" __declspec(dllimport) int rand(void);

int S1::fn_00522980(void)
{
    int v0;
    int v1;
    int v2;
    int v3;

    v0 = rand();
    v1 = (int)((class CGraphicalObject *)this)->GetProperties();
    v2 = (int)((class CDataObject *)v1)->GetWordProperty(0x1c, 0);
    v3 = v2 & 0xffff;
    if ((unsigned int)v3 > 11) {
    } else {
        switch (v3) {
        case 0:
            break;
        case 1:
            goto L00522a14;
        case 2:
            goto L00522a69;
        case 3:
            goto L00522abe;
        case 4:
            goto L00522b13;
        case 5:
            goto L00522b68;
        case 6:
            goto L00522bbd;
        case 7:
            goto L00522c12;
        case 8:
            goto L00522c67;
        case 9:
            goto L00522cbc;
        case 0xa:
            goto L00522d11;
        case 0xb:
            goto L00522d66;
        }
        if ((v0 % 3) == 1) {
            return g_005d2fe0->fn_00512a40(v1, 0x334c, v0 % 3, 0, 0, 0);
        }
        if ((v0 % 3) == 2) {
            return g_005d2fe0->fn_00512a40(v1, 0x334d, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v1, 0x334e, 1, 0, 0, 0);
L00522a14:
        if ((v0 % 3) == 1) {
            return g_005d2fe0->fn_00512a40(v1, 0x291d, v0 % 3, 0, 0, 0);
        }
        if ((v0 % 3) == 2) {
            return g_005d2fe0->fn_00512a40(v1, 0x291e, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v1, 0x291f, 1, 0, 0, 0);
L00522a69:
        if ((v0 % 3) == 1) {
            return g_005d2fe0->fn_00512a40(v1, 0x2e93, v0 % 3, 0, 0, 0);
        }
        if ((v0 % 3) == 2) {
            return g_005d2fe0->fn_00512a40(v1, 0x2e94, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v1, 0x2e95, 1, 0, 0, 0);
L00522abe:
        if ((v0 % 3) == 1) {
            return g_005d2fe0->fn_00512a40(v1, 0x2efa, v0 % 3, 0, 0, 0);
        }
        if ((v0 % 3) == 2) {
            return g_005d2fe0->fn_00512a40(v1, 0x2efb, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v1, 0x2efc, 1, 0, 0, 0);
L00522b13:
        if ((v0 % 3) == 1) {
            return g_005d2fe0->fn_00512a40(v1, 0x2ab6, v0 % 3, 0, 0, 0);
        }
        if ((v0 % 3) == 2) {
            return g_005d2fe0->fn_00512a40(v1, 0x2ab7, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v1, 0x2ab8, 1, 0, 0, 0);
L00522b68:
        if ((v0 % 3) == 1) {
            return g_005d2fe0->fn_00512a40(v1, 0x2982, v0 % 3, 0, 0, 0);
        }
        if ((v0 % 3) == 2) {
            return g_005d2fe0->fn_00512a40(v1, 0x2983, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v1, 0x2984, 1, 0, 0, 0);
L00522bbd:
        if ((v0 % 3) == 1) {
            return g_005d2fe0->fn_00512a40(v1, 0x29e8, v0 % 3, 0, 0, 0);
        }
        if ((v0 % 3) == 2) {
            return g_005d2fe0->fn_00512a40(v1, 0x29e9, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v1, 0x29ea, 1, 0, 0, 0);
L00522c12:
        if ((v0 % 3) == 1) {
            return g_005d2fe0->fn_00512a40(v1, 0x2a4f, v0 % 3, 0, 0, 0);
        }
        if ((v0 % 3) == 2) {
            return g_005d2fe0->fn_00512a40(v1, 0x2a50, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v1, 0x2a51, 1, 0, 0, 0);
L00522c67:
        if ((v0 % 3) == 1) {
            return g_005d2fe0->fn_00512a40(v1, 0x327f, v0 % 3, 0, 0, 0);
        }
        if ((v0 % 3) == 2) {
            return g_005d2fe0->fn_00512a40(v1, 0x3280, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v1, 0x3281, 1, 0, 0, 0);
L00522cbc:
        if ((v0 % 3) == 1) {
            return g_005d2fe0->fn_00512a40(v1, 0x321a, v0 % 3, 0, 0, 0);
        }
        if ((v0 % 3) == 2) {
            return g_005d2fe0->fn_00512a40(v1, 0x321b, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v1, 0x321c, 1, 0, 0, 0);
L00522d11:
        if ((v0 % 3) == 1) {
            return g_005d2fe0->fn_00512a40(v1, 0x32e3, v0 % 3, 0, 0, 0);
        }
        if ((v0 % 3) == 2) {
            return g_005d2fe0->fn_00512a40(v1, 0x32e4, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v1, 0x32e5, 1, 0, 0, 0);
L00522d66:
        if ((v0 % 3) == 1) {
            return g_005d2fe0->fn_00512a40(v1, 0x2746, v0 % 3, 0, 0, 0);
        }
        if ((v0 % 3) == 2) {
            return g_005d2fe0->fn_00512a40(v1, 0x2747, 1, 0, 0, 0);
        }
        v3 = g_005d2fe0->fn_00512a40(v1, 0x2748, 1, 0, 0, 0);
    }
    return v3;
}
