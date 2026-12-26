
/* ==== FUN_10003ae0 @ 10003ae0 ==== 
 * signature: undefined __fastcall FUN_10003ae0(undefined4 * param_1)
 * body: 10003ae0-10003b53
 */

void __fastcall FUN_10003ae0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10003b54;
  *param_1 = &PTR_FUN_1001f6c8;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))(1);
  }
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))(1);
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))(1);
  }
  local_8 = 0xffffffff;
  FUN_10003b5e();
  *unaff_FS_OFFSET = local_10;
  return;
}


