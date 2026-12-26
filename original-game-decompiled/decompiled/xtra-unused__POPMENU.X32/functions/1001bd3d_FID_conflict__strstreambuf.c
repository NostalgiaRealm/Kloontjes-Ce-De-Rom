
/* ==== FID_conflict:~strstreambuf @ 1001bd3d ==== 
 * signature: undefined __fastcall FID_conflict:~strstreambuf(undefined4 * param_1)
 * body: 1001bd3d-1001bd8b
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
  
  pcStack_c = FUN_1001bd95;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  *param_1 = &PTR_FID_conflict__scalar_deleting_destructor__10039b2c;
  local_8 = 0;
  FUN_1001c1c8((int)param_1);
  local_8 = 0xffffffff;
  FUN_1001bd8c();
  FUN_1001bd9f();
  return;
}


