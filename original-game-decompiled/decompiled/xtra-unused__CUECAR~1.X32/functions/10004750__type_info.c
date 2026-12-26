
/* ==== type_info::~type_info @ 10004750 ==== 
 * signature: void __thiscall ~type_info(type_info * this)
 * body: 10004750-1000477e
 * note: Library Function - Single Match  public: virtual __thiscall type_info::~type_info(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall type_info::~type_info(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall type_info::~type_info(type_info *this)

{
  *(undefined ***)this = &PTR__scalar_deleting_destructor__1001597c;
  __lock(0x1b);
  if (*(LPVOID *)(this + 4) != (LPVOID)0x0) {
    FUN_10005320(*(LPVOID *)(this + 4));
  }
  FUN_10005e60(0x1b);
  return;
}


