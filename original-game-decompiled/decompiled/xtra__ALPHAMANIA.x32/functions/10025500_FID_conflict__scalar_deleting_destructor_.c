
/* ==== FID_conflict:`scalar_deleting_destructor' @ 10025500 ==== 
 * signature: ios * __thiscall FID_conflict:`scalar_deleting_destructor'(void * this, byte param_1)
 * body: 10025500-10025528
 * note: Library Function - Multiple Matches With Different Base Names  public: virtual void * __thiscall ifstream::`scalar deleting destructor'(unsigned int)  public: virtual void * __thiscall istream_withassign::`scalar deleting destructor'(unsigned int)  public: virtual void * __thiscall istrstream::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual void * __thiscall ifstream::`scalar deleting destructor'(unsigned int)
    public: virtual void * __thiscall istream_withassign::`scalar deleting destructor'(unsigned int)
    public: virtual void * __thiscall istrstream::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

ios * __thiscall FID_conflict__scalar_deleting_destructor_(void *this,byte param_1)

{
  FUN_10025660((int)this);
  ios::~ios(this);
  if ((param_1 & 1) != 0) {
    FUN_100253b0((LPVOID)((int)this + -0xc));
  }
  return (ios *)((int)this + -0xc);
}


