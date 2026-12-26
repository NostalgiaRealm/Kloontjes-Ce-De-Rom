
/* ==== FUN_10003be0 @ 10003be0 ==== 
 * signature: undefined4 * __fastcall FUN_10003be0(undefined4 * param_1)
 * body: 10003be0-10003c56
 */

undefined4 * __fastcall FUN_10003be0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10003c57;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_1002d458;
  FUN_10004140((int)(param_1 + 0x213));
  local_8 = 0;
  param_1[5] = 0;
  param_1[0x211] = 0;
  *param_1 = &PTR_FUN_1002d430;
  (**(code **)**(undefined4 **)(param_1[1] + 8))
            (*(undefined4 **)(param_1[1] + 8),&DAT_1002d098,param_1 + 0x212);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


