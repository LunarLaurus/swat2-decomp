// 0x0048afc0 OPEN flags=/O2 size=456
// OPEN: DIFFERENT size differs: the object's function "?fn_0048afc0@S1@@QAEXHHH@Z" is 464 bytes, declared 456 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=91 size=8 slots=0 regs_local=11 regs_eval=15 bytes=313
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[17]; int f44; int unk48; int unk4c; int unk50; int unk54; int f58; int f5c; int f60; int f64; void fn_0048afc0(int, int, int); int fn_0048b190(int); int fn_0048b230(void); int fn_0048c180(int, int); };
struct S2 { int unk0[60]; unsigned char ff0; };
struct S3 { int fn_00507d80(int); int fn_00507e40(int); int fn_00508030(int, int, int); int fn_00508650(int); int fn_005086e0(void); int fn_0050a790(int, int); };
extern S2 *g_005d23dc;
extern S3 *g_005d2fa0;
int __stdcall fn_0044b600(int, int, int, char);
extern "C" __declspec(dllimport) int __stdcall GetAsyncKeyState(int);
extern "C" __declspec(dllimport) int ReleaseCapture(void);

void S1::fn_0048afc0(int p1, int p2, int p3)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;

    ReleaseCapture();
    if (this->f58) {
        this->f58 = 0;
    }
    if (!this->f44) {
        goto L0048b181;
    }
    v0 = this->f64;
    v1 = p1;
    p1 = (int)g_005d2fa0 + 0x204;
    v2 = p3 - v0;
    v3 = v1 & 8;
    v4 = this->f60;
    v5 = p2 - v4;
    if (((v5 ^ (v5 >> 0x1f)) - (v5 >> 0x1f)) <= 3) {
        if (((v2 ^ (v2 >> 0x1f)) - (v2 >> 0x1f)) <= 3) {
            goto L0048b057;
        }
    }
    if (!this->f5c) {
        goto L0048b057;
    }
    this->fn_0048b230();
    g_005d2fa0->fn_00508030(v3, (int)this + 0xf0, 0);
    this->f5c = 0;
    return;
L0048b057:
    v6 = this->fn_0048c180(p2, p3);
    if (v6) {
        if (!g_005d2fa0->fn_00508650(v6)) {
            goto L0048b07d;
        }
        v7 = 1;
    } else {
L0048b07d:
        v7 = 0;
    }
    if (GetAsyncKeyState(0x12) & 0x8000) {
        if (!v7) {
            goto L0048b17a;
        }
        g_005d2fa0->fn_00507e40(v6);
        this->f5c = 0;
        return;
    }
    if (!v7) {
        goto L0048b13c;
    }
    if (!v3) {
        goto L0048b0d6;
    }
    g_005d2fa0->fn_0050a790(v6, 1);
    this->f5c = 0;
    return;
L0048b0d6:
    if (!g_005d2fa0->fn_005086e0()) {
        goto L0048b122;
    }
    this->fn_0048b190((int)&p2);
    fn_0044b600(p1, p2, p3, g_005d23dc->ff0);
    this->f5c = 0;
    return;
L0048b122:
    g_005d2fa0->fn_00507d80(v6);
    this->f5c = 0;
    return;
L0048b13c:
    if (!g_005d2fa0->fn_005086e0()) {
        goto L0048b17a;
    }
    this->fn_0048b190((int)&p2);
    fn_0044b600(p1, p2, p3, g_005d23dc->ff0);
L0048b17a:
    this->f5c = 0;
L0048b181:
    ;
}
