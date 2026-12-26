
/* ==== FUN_100022a0 @ 100022a0 ==== 
 * signature: undefined4 * __fastcall FUN_100022a0(undefined4 * param_1)
 * body: 100022a0-10002313
 */

undefined4 * __fastcall FUN_100022a0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10002327;
  *unaff_FS_OFFSET = &local_10;
  FUN_100135a4(param_1);
  local_8 = 1;
  *param_1 = &PTR_FUN_100253a8;
  FUN_10012add(param_1 + 0xc);
  local_8 = CONCAT31(local_8._1_3_,2);
  *param_1 = &PTR_FUN_10025418;
  FUN_10012e63(param_1 + 0xc,0x6d);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


