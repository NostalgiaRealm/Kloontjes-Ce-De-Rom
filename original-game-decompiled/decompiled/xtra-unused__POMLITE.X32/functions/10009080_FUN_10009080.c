
/* ==== FUN_10009080 @ 10009080 ==== 
 * signature: undefined __fastcall FUN_10009080(undefined4 * param_1)
 * body: 10009080-100090d4
 */

void __fastcall FUN_10009080(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100090d5;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_10026538;
  local_8 = 0;
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))(1);
  }
  local_8 = 0xffffffff;
  FUN_100090df();
  *unaff_FS_OFFSET = local_10;
  return;
}


