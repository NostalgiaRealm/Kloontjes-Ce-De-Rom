
/* ==== FUN_1000b1e0 @ 1000b1e0 ==== 
 * signature: undefined4 * __fastcall FUN_1000b1e0(undefined4 * param_1)
 * body: 1000b1e0-1000b236
 */

undefined4 * __fastcall FUN_1000b1e0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000b240;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_10006da0(param_1);
  *param_1 = &PTR_FID_conflict__scalar_deleting_destructor__10039364;
  param_1[3] = 0;
  local_8 = 0xffffffff;
  puVar1 = (undefined4 *)FUN_1000b24a();
  return puVar1;
}


