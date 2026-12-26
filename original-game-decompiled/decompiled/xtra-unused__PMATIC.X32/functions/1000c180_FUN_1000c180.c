
/* ==== FUN_1000c180 @ 1000c180 ==== 
 * signature: undefined __fastcall FUN_1000c180(undefined4 * param_1)
 * body: 1000c180-1000c217
 */

void __fastcall FUN_1000c180(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000c22e;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 2;
  *param_1 = &PTR_FUN_1002fb88;
  if (param_1[4] != 0) {
    if ((int *)param_1[3] != (int *)0x0) {
      (**(code **)(*(int *)param_1[3] + 4))(1);
    }
    GlobalFree((HGLOBAL)param_1[1]);
    GlobalFree((HGLOBAL)param_1[2]);
    if ((int *)param_1[0xb] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0xb] + 4))(1);
    }
  }
  local_8._0_1_ = 1;
  FUN_1000c218();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_1000c223();
  local_8 = 0xffffffff;
  FUN_1000c238();
  *unaff_FS_OFFSET = local_10;
  return;
}


