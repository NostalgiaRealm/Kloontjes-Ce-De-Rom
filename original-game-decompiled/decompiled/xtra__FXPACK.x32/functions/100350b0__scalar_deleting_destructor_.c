
/* ==== istream::`scalar_deleting_destructor' @ 100350b0 ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(istream * this, uint param_1)
 * body: 100350b0-100350d8
 * note: Library Function - Single Match  public: virtual void * __thiscall istream::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall istream::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall istream::_scalar_deleting_destructor_(istream *this,uint param_1)

{
  ~istream(this);
  ios::~ios((ios *)this);
  if ((param_1 & 1) != 0) {
    FUN_100320a0(this + -0xc);
  }
  return this + -0xc;
}


