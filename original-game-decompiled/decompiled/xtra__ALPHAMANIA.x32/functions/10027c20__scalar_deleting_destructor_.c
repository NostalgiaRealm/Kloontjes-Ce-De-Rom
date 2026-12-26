
/* ==== streambuf::`scalar_deleting_destructor' @ 10027c20 ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(streambuf * this, uint param_1)
 * body: 10027c20-10027c3d
 * note: Library Function - Single Match  public: virtual void * __thiscall streambuf::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall streambuf::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall streambuf::_scalar_deleting_destructor_(streambuf *this,uint param_1)

{
  ~streambuf(this);
  if ((param_1 & 1) != 0) {
    FUN_100253b0(this);
  }
  return this;
}


