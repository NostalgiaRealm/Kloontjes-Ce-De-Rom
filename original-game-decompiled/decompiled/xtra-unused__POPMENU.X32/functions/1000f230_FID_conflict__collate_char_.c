
/* ==== FID_conflict:~collate<char> @ 1000f230 ==== 
 * signature: undefined __fastcall FID_conflict:~collate<char>(undefined4 * param_1)
 * body: 1000f230-1000f276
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
  
  pcStack_c = FUN_1000f280;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  *param_1 = &PTR_FID_conflict__scalar_deleting_destructor__100394e4;
  local_8 = 0xffffffff;
  FUN_1000f277();
  FUN_1000f28a();
  return;
}


