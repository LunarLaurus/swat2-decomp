// 0x00487000 OPEN flags=/O2 size=429
// OPEN: DIFFERENT size differs: the object's function "?fn_00487000@S2@@QAEXXZ" is 336 bytes, declared 429; DISTANCE order=88 size=93 slots=0 regs_local=4 regs_eval=0 bytes=216
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int fn_00406ce0(void); };
struct S2 { int unk0[53]; int fd4; S2 *fn_00407530(int, int, int, int, int, int, int, int); int fn_00407a90(void); int fn_00407b70(int); void fn_00487000(void); };
struct S3 { int unk0; S4 *f4; };
struct S4 { int fn_00502690(void); };
extern int g_00541c40;
extern int g_00572a44;
extern int g_00575e50;
extern int g_00583f84;
extern int g_0058592c;
extern int g_00585b50;
extern int g_00585b70;
extern int g_005d2090;
extern int g_005d25cc;
extern int g_005d25d0;
int fn_005051b0(int, int, int, int, int);
S2 *fn_005272b0(int);
S3 *fn_00527a16(void);
int fn_00527e72(void);
extern "C" __declspec(dllimport) int __stdcall PostMessageA(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall Sleep(int);

void S2::fn_00487000(void)
{
    S2 *v0;
    S2 *v1;
    int v4;
    S2 *v5;
    S2 *v6;

    if (this->fd4 != 0) {
        goto L00487075;
    }
    v0 = fn_005272b0(0x80);
    if (!v0) {
        goto L0048705e;
    }
    v1 = v0->fn_00407530((int)&g_00583f84, 0, 1, 0, 0, 0, 0, 1);
    goto L00487060;
L0048705e:
    v1 = 0;
L00487060:
    v1->fn_00407b70(0);
    goto L00487079;
L00487075:
    v1 = this;
    v0 = this;
L00487079:
    v4 = g_00541c40;
    if (!((int (*)(int, int, int))v4)((int)&g_00572a44, (int)&g_00585b70, 1)) {
        goto L0048713f;
    }
    if (this->fd4 != 0) {
        goto L0048713f;
    }
    PostMessageA(0, 0x104, 0x12, 0);
    if (fn_005051b0((int)&g_00585b50, 1, 0, 0, 0) != 2) {
        goto L00487136;
    }
    v1->fn_00407a90();
    v5 = fn_005272b0(0x80);
    if (!v5) {
        goto L00487111;
    }
    v6 = v5->fn_00407530((int)&g_00575e50, 0, 1, 0, 0, 0, 0, 1);
    goto L00487113;
L00487111:
    v6 = 0;
L00487113:
    v6->fn_00407b70(1);
    return;
L00487136:
    v1->fn_00407b70(1);
L0048713f:
    Sleep(0x3e8);
    if (!((int (*)(int, int, int))v4)((int)&g_00572a44, (int)&g_0058592c, 1)) {
        goto L0048716c;
    }
    fn_00527a16()->f4->fn_00502690();
L0048716c:
    g_005d25cc = 1;
    if (this->fd4 != 0) {
        goto L00487194;
    }
    ((S1 *)&g_005d2090)->fn_00406ce0();
    g_005d25d0 = 0;
L00487194:
    fn_00527e72();
}
