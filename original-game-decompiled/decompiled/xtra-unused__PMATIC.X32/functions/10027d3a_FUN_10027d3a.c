
/* ==== FUN_10027d3a @ 10027d3a ==== 
 * signature: undefined __stdcall FUN_10027d3a(void)
 * body: 10027d3a-10027d8b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10027d3a(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  _DAT_1002ae68 = &PTR_FUN_10031db8;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10027d96;
  *unaff_FS_OFFSET = &local_10;
  FUN_10027da0();
  _DAT_1002ae70 = &PTR_FUN_100306c0;
  local_8 = 0xffffffff;
  FUN_10027d8c();
  *unaff_FS_OFFSET = local_10;
  return;
}


