
/* ==== FUN_10025edf @ 10025edf ==== 
 * signature: undefined __fastcall FUN_10025edf(undefined4 * param_1)
 * body: 10025edf-10025f39
 */

void __fastcall FUN_10025edf(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10025f45;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_10032ee8;
  local_8 = 1;
  FUN_10013ac6(param_1[0xe]);
  local_8 = local_8 & 0xffffff00;
  FUN_10025f3a();
  local_8 = 0xffffffff;
  FUN_10025f4f();
  *unaff_FS_OFFSET = local_10;
  return;
}


