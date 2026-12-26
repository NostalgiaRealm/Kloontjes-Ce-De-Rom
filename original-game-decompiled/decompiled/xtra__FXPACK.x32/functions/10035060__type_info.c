
/* ==== type_info::~type_info @ 10035060 ==== 
 * signature: void __thiscall ~type_info(type_info * this)
 * body: 10035060-1003508e
 * note: Library Function - Single Match  public: virtual __thiscall type_info::~type_info(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall type_info::~type_info(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall type_info::~type_info(type_info *this)

{
  *(undefined ***)this = &PTR__scalar_deleting_destructor__10040964;
  __lock(0x1b);
  if (*(LPVOID *)(this + 4) != (LPVOID)0x0) {
    FUN_100334c0(*(LPVOID *)(this + 4));
  }
  FUN_100391b0(0x1b);
  return;
}


