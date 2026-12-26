
/* ==== FUN_10005e10 @ 10005e10 ==== 
 * signature: undefined4 * __fastcall FUN_10005e10(undefined4 * param_1)
 * body: 10005e10-10005e86
 */

undefined4 * __fastcall FUN_10005e10(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10005e87;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_10020450;
  FUN_10003560((int)(param_1 + 0x213));
  local_8 = 0;
  param_1[5] = 0;
  param_1[0x211] = 0;
  *param_1 = &PTR_FUN_10020428;
  (**(code **)**(undefined4 **)(param_1[1] + 8))
            (*(undefined4 **)(param_1[1] + 8),&DAT_10020090,param_1 + 0x212);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


