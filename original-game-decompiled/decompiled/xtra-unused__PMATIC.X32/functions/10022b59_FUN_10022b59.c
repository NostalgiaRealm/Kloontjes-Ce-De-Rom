
/* ==== FUN_10022b59 @ 10022b59 ==== 
 * signature: undefined4 __stdcall FUN_10022b59(UINT param_1, undefined4 param_2, UINT param_3)
 * body: 10022b59-10022bce
 */

undefined4 FUN_10022b59(UINT param_1,undefined4 param_2,UINT param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_20 [3];
  undefined4 local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10022bcf;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001baad(local_20);
  local_8 = 0;
  FUN_1001be33(local_20,param_1);
  if (param_3 == 0xffffffff) {
    param_3 = param_1;
  }
  local_14 = (**(code **)(*DAT_1002ae40 + 0x6c))(local_20[0],param_2,param_3);
  local_8 = 0xffffffff;
  FUN_10022bd9();
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


