
/* ==== FID_conflict:`scalar_deleting_destructor' @ 1002cfe0 ==== 
 * signature: undefined4 * __thiscall FID_conflict:`scalar_deleting_destructor'(void * this, byte param_1)
 * body: 1002cfe0-1002d018
 * note: Library Function - Multiple Matches With Different Base Names  public: virtual void * __thiscall time_put<char,class ostreambuf_iterator<char,struct char_traits<char> > >::`scalar deleting destructor'(unsigned int)  public: virtual void * __thiscall time_put<unsigned short,class ostreambuf_iterator<unsigned short,struct char_traits<unsigned short> > >::`scalar deleting destructor'(unsigned int)  public: virtual void * __thiscall logic_error::`scalar deleting destructor'(unsigned int)  public: virtual void * __thiscall runtime_error::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Debug
 */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual void * __thiscall time_put<char,class ostreambuf_iterator<char,struct
   char_traits<char> > >::`scalar deleting destructor'(unsigned int)
    public: virtual void * __thiscall time_put<unsigned short,class ostreambuf_iterator<unsigned
   short,struct char_traits<unsigned short> > >::`scalar deleting destructor'(unsigned int)
    public: virtual void * __thiscall logic_error::`scalar deleting destructor'(unsigned int)
    public: virtual void * __thiscall runtime_error::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Debug */

undefined4 * __thiscall FID_conflict__scalar_deleting_destructor_(void *this,byte param_1)

{
  FID_conflict__logic_error(this);
  if ((param_1 & 1) != 0) {
    FUN_1002dc20(this);
  }
  return this;
}


