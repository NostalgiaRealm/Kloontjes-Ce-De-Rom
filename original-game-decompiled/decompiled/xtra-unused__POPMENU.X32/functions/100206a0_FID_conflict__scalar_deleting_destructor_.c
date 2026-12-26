
/* ==== FID_conflict:`scalar_deleting_destructor' @ 100206a0 ==== 
 * signature: undefined4 * __thiscall FID_conflict:`scalar_deleting_destructor'(void * this, byte param_1)
 * body: 100206a0-100206d8
 * note: Library Function - Multiple Matches With Different Base Names  public: virtual void * __thiscall basic_ios<char,struct char_traits<char> >::`scalar deleting destructor'(unsigned int)  public: virtual void * __thiscall basic_ios<unsigned short,struct char_traits<unsigned short> >::`scalar deleting destructor'(unsigned int)  public: virtual void * __thiscall basic_streambuf<char,struct char_traits<char> >::`scalar deleting destructor'(unsigned int)  public: virtual void * __thiscall basic_streambuf<unsigned short,struct char_traits<unsigned short> >::`scalar deleting destructor'(unsigned int)   26 names - too many to list  Library: Visual Studio 1998 Debug
 */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual void * __thiscall basic_ios<char,struct char_traits<char> >::`scalar deleting
   destructor'(unsigned int)
    public: virtual void * __thiscall basic_ios<unsigned short,struct char_traits<unsigned short>
   >::`scalar deleting destructor'(unsigned int)
    public: virtual void * __thiscall basic_streambuf<char,struct char_traits<char> >::`scalar
   deleting destructor'(unsigned int)
    public: virtual void * __thiscall basic_streambuf<unsigned short,struct char_traits<unsigned
   short> >::`scalar deleting destructor'(unsigned int)
     26 names - too many to list
   
   Library: Visual Studio 1998 Debug */

undefined4 * __thiscall FID_conflict__scalar_deleting_destructor_(void *this,byte param_1)

{
  FID_conflict__collate<char>(this);
  if ((param_1 & 1) != 0) {
    FUN_1002dc20(this);
  }
  return this;
}


