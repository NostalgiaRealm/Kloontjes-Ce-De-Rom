
/* ==== FID_conflict:~logic_error @ 1002d020 ==== 
 * signature: undefined __fastcall FID_conflict:~logic_error(undefined4 * param_1)
 * body: 1002d020-1002d073
 * note: Library Function - Multiple Matches With Different Base Names  public: virtual __thiscall time_put<char,class ostreambuf_iterator<char,struct char_traits<char> > >::~time_put<char,class ostreambuf_iterator<char,struct char_traits<char> > >(void)  public: virtual __thiscall time_put<unsigned short,class ostreambuf_iterator<unsigned short,struct char_traits<unsigned short> > >::~time_put<unsigned short,class ostreambuf_iterator<unsigned short,struct char_traits<unsigned short> > >(void)  public: virtual __thiscall logic_error::~logic_error(void)  public: virtual __thiscall runtime_error::~runtime_error(void)  Library: Visual Studio 1998 Debug
 */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual __thiscall time_put<char,class ostreambuf_iterator<char,struct char_traits<char>
   > >::~time_put<char,class ostreambuf_iterator<char,struct char_traits<char> > >(void)
    public: virtual __thiscall time_put<unsigned short,class ostreambuf_iterator<unsigned
   short,struct char_traits<unsigned short> > >::~time_put<unsigned short,class
   ostreambuf_iterator<unsigned short,struct char_traits<unsigned short> > >(void)
    public: virtual __thiscall logic_error::~logic_error(void)
    public: virtual __thiscall runtime_error::~runtime_error(void)
   
   Library: Visual Studio 1998 Debug */

void __fastcall FID_conflict__logic_error(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_1002d08c;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  *param_1 = &PTR_FUN_10039cfc;
  local_8 = 0;
  FUN_1002d074();
  local_8 = 0xffffffff;
  FUN_1002d083();
  FUN_1002d096();
  return;
}


