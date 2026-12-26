
/* ==== FID_conflict:`scalar_deleting_destructor' @ 1001c590 ==== 
 * signature: undefined4 * __thiscall FID_conflict:`scalar_deleting_destructor'(void * this, byte param_1)
 * body: 1001c590-1001c5c8
 * note: Library Function - Multiple Matches With Different Base Names  public: virtual void * __thiscall stdiobuf::`scalar deleting destructor'(unsigned int)  public: virtual void * __thiscall strstreambuf::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Debug
 */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual void * __thiscall stdiobuf::`scalar deleting destructor'(unsigned int)
    public: virtual void * __thiscall strstreambuf::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Debug */

undefined4 * __thiscall FID_conflict__scalar_deleting_destructor_(void *this,byte param_1)

{
  FID_conflict__strstreambuf(this);
  if ((param_1 & 1) != 0) {
    FUN_1002dc20(this);
  }
  return this;
}


