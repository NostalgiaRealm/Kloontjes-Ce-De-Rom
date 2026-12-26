
/* ==== FUN_100277db @ 100277db ==== 
 * signature: undefined __stdcall FUN_100277db(void)
 * body: 100277db-10027823
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100277db(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10027824;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001f6db(&DAT_1002ae10,0);
  _DAT_1002ae10 = &PTR_FUN_10031b18;
  *unaff_FS_OFFSET = local_10;
  return;
}


