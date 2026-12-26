
/* ==== CCommandLineInfo::`scalar_deleting_destructor' @ 10003287 ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(CCommandLineInfo * this, uint param_1)
 * body: 10003287-100032a4
 * note: Library Function - Single Match  public: virtual void * __thiscall CCommandLineInfo::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall CCommandLineInfo::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall
CCommandLineInfo::_scalar_deleting_destructor_(CCommandLineInfo *this,uint param_1)

{
  ~CCommandLineInfo(this);
  if ((param_1 & 1) != 0) {
    FUN_1000adf8(this);
  }
  return this;
}


