// 0x0048afc0 OPEN flags=/O2 /GX size=456
// OPEN: DIFFERENT size differs: the object's function "?fn_0048afc0@S1@@QAEHHHH@Z" is 480 bytes, declared 456 (if the 24 extra bytes are the file's own static init and exit code, declare behind=24 on the header line); DISTANCE order=79 size=24 slots=0 regs_local=12 regs_eval=20 bytes=309
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[17]; int f44; int unk48; int unk4c; int unk50; int unk54; int f58; int f5c; int f60; int f64; int fn_0048afc0(int, int, int); int fn_0048b190(int); int fn_0048b230(void); int fn_0048c180(int, int); };
struct S2 { int unk0[60]; unsigned char ff0; };
struct S3 { int fn_00507d80(int); int fn_00507e40(int); int fn_00508030(int, int, int); int fn_00508650(int); int fn_005086e0(void); int fn_0050a790(int, int); };
extern S2 *g_005d23dc;
extern S3 *g_005d2fa0;
int __stdcall fn_0044b600(int, int, int, char);
extern "C" __declspec(dllimport) int __stdcall GetAsyncKeyState(int);
extern "C" __declspec(dllimport) int ReleaseCapture(void);

int S1::fn_0048afc0(int p1, int p2, int p3)
{
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;

    ReleaseCapture();
    if (this->f58) {
        this->f58 = 0;
    }
    v9 = this->f44;
    if (!v9) {
    } else {
        v1 = this->f64;
        v2 = p1;
        p1 = (int)g_005d2fa0 + 0x204;
        v3 = p3 - v1;
        v4 = v2 & 8;
        v5 = this->f60;
        v6 = p2 - v5;
        if (((v6 ^ (v6 >> 0x1f)) - (v6 >> 0x1f)) <= 3) {
            if (((v3 ^ (v3 >> 0x1f)) - (v3 >> 0x1f)) <= 3) {
                goto L0048b057;
            }
        }
        if (this->f5c) {
            this->fn_0048b230();
            this->f5c = 0;
            return g_005d2fa0->fn_00508030(v4, (int)this + 0xf0, 0);
        }
L0048b057:
        v7 = this->fn_0048c180(p2, p3);
        if (v7) {
            if (!g_005d2fa0->fn_00508650(v7)) {
                goto L0048b07d;
            }
            v8 = 1;
        } else {
L0048b07d:
            v8 = 0;
        }
        v9 = GetAsyncKeyState(0x12);
        if (!(v9 & 0x8000)) {
            goto L0048b0ae;
        }
        if (!v8) {
        } else {
            this->f5c = 0;
            return g_005d2fa0->fn_00507e40(v7);
L0048b0ae:
            if (v8) {
                if (v4) {
                    this->f5c = 0;
                    return g_005d2fa0->fn_0050a790(v7, 1);
                }
                if (g_005d2fa0->fn_005086e0()) {
                    this->fn_0048b190((int)&p2);
                    this->f5c = 0;
                    return fn_0044b600(p1, p2, p3, g_005d23dc->ff0);
                }
                this->f5c = 0;
                return g_005d2fa0->fn_00507d80(v7);
            }
            v9 = g_005d2fa0->fn_005086e0();
            if (!v9) {
            } else {
                this->fn_0048b190((int)&p2);
                v9 = fn_0044b600(p1, p2, p3, g_005d23dc->ff0);
            }
        }
        this->f5c = 0;
    }
    return v9;
}
