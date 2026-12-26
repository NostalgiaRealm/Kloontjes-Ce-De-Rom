
/* ==== FUN_1001df9a @ 1001df9a ==== 
 * signature: undefined __stdcall FUN_1001df9a(void)
 * body: 1001df9a-1001dfeb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1001df9a(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  _DAT_10021e60 = &PTR_FUN_10027870;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001dff6;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001e000();
  _DAT_10021e68 = &PTR_FUN_100267b0;
  local_8 = 0xffffffff;
  FUN_1001dfec();
  *unaff_FS_OFFSET = local_10;
  return;
}


