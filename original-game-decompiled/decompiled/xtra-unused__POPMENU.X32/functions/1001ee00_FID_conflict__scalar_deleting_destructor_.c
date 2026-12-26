
/* ==== FID_conflict:`scalar_deleting_destructor' @ 1001ee00 ==== 
 * signature: LPVOID __thiscall FID_conflict:`scalar_deleting_destructor'(void * this, byte param_1)
 * body: 1001ee00-1001ee38
 * note: Library Function - Multiple Matches With Different Base Names  public: void * __thiscall CControlBarInfo::`scalar deleting destructor'(unsigned int)  public: virtual void * __thiscall __non_rtti_object::`scalar deleting destructor'(unsigned int)  public: virtual void * __thiscall bad_cast::`scalar deleting destructor'(unsigned int)  public: virtual void * __thiscall bad_typeid::`scalar deleting destructor'(unsigned int)   9 names - too many to list  Library: Visual Studio 1998 Debug
 */

/* Library Function - Multiple Matches With Different Base Names
    public: void * __thiscall CControlBarInfo::`scalar deleting destructor'(unsigned int)
    public: virtual void * __thiscall __non_rtti_object::`scalar deleting destructor'(unsigned int)
    public: virtual void * __thiscall bad_cast::`scalar deleting destructor'(unsigned int)
    public: virtual void * __thiscall bad_typeid::`scalar deleting destructor'(unsigned int)
     9 names - too many to list
   
   Library: Visual Studio 1998 Debug */

LPVOID __thiscall FID_conflict__scalar_deleting_destructor_(void *this,byte param_1)

{
  FID_conflict__messages_base();
  if ((param_1 & 1) != 0) {
    FUN_1002dc20(this);
  }
  return this;
}


