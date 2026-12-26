
/* ==== filebuf::`scalar_deleting_destructor' @ 10032930 ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(filebuf * this, uint param_1)
 * body: 10032930-1003294d
 * note: Library Function - Single Match  public: virtual void * __thiscall filebuf::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall filebuf::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall filebuf::_scalar_deleting_destructor_(filebuf *this,uint param_1)

{
  ~filebuf(this);
  if ((param_1 & 1) != 0) {
    FUN_100320a0(this);
  }
  return this;
}


