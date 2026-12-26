
/* ==== FID_conflict:~collate<char> @ 1001fddd ==== 
 * signature: undefined __fastcall FID_conflict:~collate<char>(undefined4 * param_1)
 * body: 1001fddd-1001fe23
 * note: Library Function - Multiple Matches With Different Base Names  public: virtual __thiscall basic_ios<char,struct char_traits<char> >::~basic_ios<char,struct char_traits<char> >(void)  public: virtual __thiscall basic_ios<unsigned short,struct char_traits<unsigned short> >::~basic_ios<unsigned short,struct char_traits<unsigned short> >(void)  public: virtual __thiscall basic_streambuf<char,struct char_traits<char> >::~basic_streambuf<char,struct char_traits<char> >(void)  public: virtual __thiscall basic_streambuf<unsigned short,struct char_traits<unsigned short> >::~basic_streambuf<unsigned short,struct char_traits<unsigned short> >(void)   26 names - too many to list  Library: Visual Studio 1998 Debug
 */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual __thiscall basic_ios<char,struct char_traits<char> >::~basic_ios<char,struct
   char_traits<char> >(void)
    public: virtual __thiscall basic_ios<unsigned short,struct char_traits<unsigned short>
   >::~basic_ios<unsigned short,struct char_traits<unsigned short> >(void)
    public: virtual __thiscall basic_streambuf<char,struct char_traits<char>
   >::~basic_streambuf<char,struct char_traits<char> >(void)
    public: virtual __thiscall basic_streambuf<unsigned short,struct char_traits<unsigned short>
   >::~basic_streambuf<unsigned short,struct char_traits<unsigned short> >(void)
     26 names - too many to list
   
   Library: Visual Studio 1998 Debug */

void __fastcall FID_conflict__collate<char>(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_1001fe2d;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  *param_1 = &PTR_FID_conflict__scalar_deleting_destructor__10039bd4;
  local_8 = 0xffffffff;
  FUN_1001fe24();
  FUN_1001fe37();
  return;
}


