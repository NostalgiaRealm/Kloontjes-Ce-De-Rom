
/* ==== FUN_1000d610 @ 1000d610 ==== 
 * signature: undefined4 * __fastcall FUN_1000d610(undefined4 * param_1)
 * body: 1000d610-1000d663
 */

undefined4 * __fastcall FUN_1000d610(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000d664;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001ac38(param_1,10);
  *unaff_FS_OFFSET = local_10;
  *param_1 = &PTR_FUN_1002fe18;
  param_1[7] = 1;
  return param_1;
}


