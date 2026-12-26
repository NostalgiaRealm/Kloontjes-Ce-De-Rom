
/* ==== type_info::~type_info @ 1000b1d0 ==== 
 * signature: void __thiscall ~type_info(type_info * this)
 * body: 1000b1d0-1000b1fe
 * note: Library Function - Single Match  public: virtual __thiscall type_info::~type_info(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall type_info::~type_info(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall type_info::~type_info(type_info *this)

{
  *(undefined ***)this = &PTR__scalar_deleting_destructor__10015284;
  __lock(0x1b);
  if (*(LPVOID *)(this + 4) != (LPVOID)0x0) {
    FUN_1000c1a0(*(LPVOID *)(this + 4));
  }
  FUN_1000c0a0(0x1b);
  return;
}


