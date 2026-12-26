
/* ==== FUN_1002798c @ 1002798c ==== 
 * signature: undefined __stdcall FUN_1002798c(void)
 * body: 1002798c-100279dd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1002798c(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  _DAT_1002ae10 = &PTR_FUN_10031b18;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100279e8;
  *unaff_FS_OFFSET = &local_10;
  FUN_100279f2();
  _DAT_1002ae30 = &PTR_FUN_10031ad8;
  local_8 = 0xffffffff;
  FUN_100279de();
  *unaff_FS_OFFSET = local_10;
  return;
}


