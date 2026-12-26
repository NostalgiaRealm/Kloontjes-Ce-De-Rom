
/* ==== FUN_100023e0 @ 100023e0 ==== 
 * signature: undefined4 * __fastcall FUN_100023e0(undefined4 * param_1)
 * body: 100023e0-10002453
 */

undefined4 * __fastcall FUN_100023e0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10002467;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001c574(param_1);
  local_8 = 1;
  *param_1 = &PTR_FUN_1002e3e0;
  FUN_1001baad(param_1 + 0xc);
  local_8 = CONCAT31(local_8._1_3_,2);
  *param_1 = &PTR_FUN_1002e450;
  FUN_1001be33(param_1 + 0xc,0x6d);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


