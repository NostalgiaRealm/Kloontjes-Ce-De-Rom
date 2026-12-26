
/* ==== FID_conflict:`scalar_deleting_destructor' @ 10032ef0 ==== 
 * signature: ios * __thiscall FID_conflict:`scalar_deleting_destructor'(void * this, byte param_1)
 * body: 10032ef0-10032f18
 * note: Library Function - Multiple Matches With Different Base Names  public: virtual void * __thiscall ofstream::`scalar deleting destructor'(unsigned int)  public: virtual void * __thiscall ostream_withassign::`scalar deleting destructor'(unsigned int)  public: virtual void * __thiscall ostrstream::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual void * __thiscall ofstream::`scalar deleting destructor'(unsigned int)
    public: virtual void * __thiscall ostream_withassign::`scalar deleting destructor'(unsigned int)
    public: virtual void * __thiscall ostrstream::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

ios * __thiscall FID_conflict__scalar_deleting_destructor_(void *this,byte param_1)

{
  FUN_10033050((int)this);
  ios::~ios(this);
  if ((param_1 & 1) != 0) {
    FUN_100320a0((LPVOID)((int)this + -8));
  }
  return (ios *)((int)this + -8);
}


