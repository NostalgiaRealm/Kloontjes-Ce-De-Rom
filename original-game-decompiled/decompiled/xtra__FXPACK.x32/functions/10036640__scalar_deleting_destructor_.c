
/* ==== ostream::`scalar_deleting_destructor' @ 10036640 ==== 
 * signature: void * __thiscall `scalar_deleting_destructor'(ostream * this, uint param_1)
 * body: 10036640-10036668
 * note: Library Function - Single Match  public: virtual void * __thiscall ostream::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void * __thiscall ostream::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __thiscall ostream::_scalar_deleting_destructor_(ostream *this,uint param_1)

{
  ~ostream(this);
  ios::~ios((ios *)this);
  if ((param_1 & 1) != 0) {
    FUN_100320a0(this + -8);
  }
  return this + -8;
}


