// 0x00479540 MATCH flags=/O2 size=43
class Listener { public: virtual void Unknown0(); virtual void Unknown1(); virtual void Notify(int value); };
struct Listeners {
    // STAND-IN: Listeners, members before the first listener at +0x0, what is unknown
    char unknown_00[0x54];
    // STAND-IN: Listeners, first listener object at +0x54, its class and the other members unknown
    Listener first;
    char unknown_58[0x10];
    Listener second;
    char unknown_6c[0x10];
    Listener third;
    void fn_00479540(int value);
};

void Listeners::fn_00479540(int value)
{
    first.Notify(value);
    second.Notify(value);
    third.Notify(value);
}
