// 0x004ce8b0 OPEN flags=/O2 size=180
// OPEN: DIFFERENT size differs: the object's function "?fn_004ce8b0@@YAHH@Z" is 160 bytes, declared 180; DISTANCE order=34 size=20 slots=0 regs_local=15 regs_eval=0 bytes=122
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_0045d190(void); };
struct S2 { int fn_005086f0(void); };
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern S1 *g_005d23ec;
extern S2 *g_005d2fa0;
char fn_004ce230(int);
int fn_00528170(void);

int fn_004ce8b0(int p1)
{
    int v0;
    int v1;
    unsigned char v2;
    int v3;
    int v6;
    int v8;
    int v9;
    int v10;

    v0 = ((int (*)(void))g_00541d94)();
    v1 = g_00541d98;
    if (((char (__stdcall *)(int, int))v1)(0x18, 0) != 0) {
        goto L004ce95e;
    }
    if (((char (__stdcall *)(int, int))v1)(0x40, 0) != 0) {
        goto L004ce95e;
    }
    v2 = ((char (__stdcall *)(int, int))v1)(0, 0);
    if (!(char)v3) {
        goto L004ce91a;
    }
    if ((char)!v2 != 0) {
        goto L004ce907;
    }
    if (!fn_004ce230(v0)) {
        goto L004ce91a;
    }
L004ce907:
    v6 = fn_00528170();
    goto L004ce91e;
L004ce91a:
L004ce91e:
    v8 = ((int (__stdcall *)(int, int))v1)(1, 0);
    v9 = v8 & 0xff;
    v10 = v9 - v6;
    if (v10 >= 0) {
    } else {
        v10 = 0;
    }
    ((int (__stdcall *)(int, int))g_00541d9c)(1, v10);
    if (v0 != g_005d2fa0->fn_005086f0()) {
        goto L004ce958;
    }
    g_005d23ec->fn_0045d190();
L004ce958:
    return v10;
L004ce95e:
    return 0;
}
