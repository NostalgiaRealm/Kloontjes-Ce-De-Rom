
/* ==== FID_conflict:`scalar_deleting_destructor' @ 10032620 ==== 
 * signature: ios * __thiscall FID_conflict:`scalar_deleting_destructor'(void * this, byte param_1)
 * body: 10032620-10032648
 * note: Library Function - Multiple Matches With Different Base Names  public: virtual void * __thiscall ifstream::`scalar deleting destructor'(unsigned int)  public: virtual void * __thiscall istream_withassign::`scalar deleting destructor'(unsigned int)  public: virtual void * __thiscall istrstream::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual void * __thiscall ifstream::`scalar deleting destructor'(unsigned int)
    public: virtual void * __thiscall istream_withassign::`scalar deleting destructor'(unsigned int)
    public: virtual void * __thiscall istrstream::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

ios * __thiscall FID_conflict__scalar_deleting_destructor_(void *this,byte param_1)

{
  FUN_10032780((int)this);
  ios::~ios(this);
  if ((param_1 & 1) != 0) {
    FUN_100320a0((LPVOID)((int)this + -0xc));
  }
  return (ios *)((int)this + -0xc);
}


