
/* ==== ios::~ios @ 10032e50 ==== 
 * signature: void __thiscall ~ios(ios * this)
 * body: 10032e50-10032ea3
 * note: Library Function - Single Match  public: virtual __thiscall ios::~ios(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall ios::~ios(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall ios::~ios(ios *this)

{
  *(undefined ***)this = &PTR_FUN_1004081c;
  *(undefined4 *)(this + 0x34) = 0xffffffff;
  DAT_10043710 = DAT_10043710 + -1;
  if (DAT_10043710 == 0) {
    __mtlockterm((LPCRITICAL_SECTION)&DAT_100456e8);
  }
  __mtlockterm((LPCRITICAL_SECTION)(this + 0x38));
  if ((*(int *)(this + 0x1c) != 0) && (*(undefined4 **)(this + 4) != (undefined4 *)0x0)) {
    (**(code **)**(undefined4 **)(this + 4))(1);
  }
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 4;
  return;
}


