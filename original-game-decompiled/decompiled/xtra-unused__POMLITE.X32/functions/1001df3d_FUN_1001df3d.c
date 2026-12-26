
/* ==== FUN_1001df3d @ 1001df3d ==== 
 * signature: undefined __stdcall FUN_1001df3d(void)
 * body: 1001df3d-1001df85
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1001df3d(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001df86;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001623b(&DAT_10021e60,0);
  _DAT_10021e60 = &PTR_FUN_10027870;
  *unaff_FS_OFFSET = local_10;
  return;
}


