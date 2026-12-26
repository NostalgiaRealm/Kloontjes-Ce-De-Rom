
/* ==== FID_conflict:~strstreambuf @ 10007f2c ==== 
 * signature: undefined __fastcall FID_conflict:~strstreambuf(undefined4 * param_1)
 * body: 10007f2c-10007f7a
 * note: Library Function - Multiple Matches With Different Base Names  public: virtual __thiscall stdiobuf::~stdiobuf(void)  public: virtual __thiscall strstreambuf::~strstreambuf(void)  Library: Visual Studio 1998 Debug
 */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual __thiscall stdiobuf::~stdiobuf(void)
    public: virtual __thiscall strstreambuf::~strstreambuf(void)
   
   Library: Visual Studio 1998 Debug */

void __fastcall FID_conflict__strstreambuf(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_10007f84;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  *param_1 = &PTR_FID_conflict__scalar_deleting_destructor__10039214;
  local_8 = 0;
  FUN_10009a04((int)param_1);
  local_8 = 0xffffffff;
  FUN_10007f7b();
  FUN_10007f8e();
  return;
}


