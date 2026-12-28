// 0x004c8db0 MATCH flags=/O2 size=164
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
__declspec(dllimport) int IsNetGame(void);
extern CGame *g_005d2fa0;

// The class, member and method names are guesses.
class Source { public: virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual int Kind(); };
struct Request : Source {
    // STAND-IN: Request, members before the values at +0x4, what is unknown
    char unknown_04[0x18];
    int f1c;
    int f20;
    int unknown_24;
    int f28;
    int f2c;
    int f30;
    int f34;
};

int fn_0048f670(Request *, int);
int fn_0048e720(int, int, int, int, int, int, int);

struct Panel {
    // STAND-IN: Panel, members before the current request at +0x0, what is unknown
    char unknown_000[0x3f0];
    Request *current;
    int result;
    int fn_004c8db0(int command, Request *request);
};

int Panel::fn_004c8db0(int command, Request *request)
{
    if (request->Kind() == 0x16) {
        if (IsNetGame() && !g_005d2fa0->IsPlayerHost())
            return 0;
        fn_0048f670(request, 0x14);
        return 0;
    }
    if (command == 0x72) {
        current = request;
    } else if (command == 0x73) {
        if (IsNetGame() && !g_005d2fa0->IsPlayerHost())
            return 0;
        result = fn_0048e720(request->f2c, request->f1c, request->f20, request->f30, request->f34, request->f28, 0);
    }
    return 0;
}
