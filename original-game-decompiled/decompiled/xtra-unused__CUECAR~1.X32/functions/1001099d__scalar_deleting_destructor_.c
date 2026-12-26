
/* ==== CPaintDC::`scalar_deleting_destructor' @ 1001099d ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(CPaintDC * this, uint param_1)
 * body: 1001099d-100109ba
 * note: Library Function - Single Match  public: virtual void * __thiscall CPaintDC::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall CPaintDC::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall CPaintDC::_scalar_deleting_destructor_(CPaintDC *this,uint param_1)

{
  ~CPaintDC(this);
  if ((param_1 & 1) != 0) {
    FUN_1000adf8(this);
  }
  return this;
}


