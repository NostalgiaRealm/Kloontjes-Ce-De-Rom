
/* ==== FUN_10006330 @ 10006330 ==== 
 * signature: undefined __fastcall FUN_10006330(undefined4 * param_1)
 * body: 10006330-100063c7
 */

void __fastcall FUN_10006330(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100063de;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 2;
  *param_1 = &PTR_FUN_10025df8;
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
  FUN_100063c8();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_100063d3();
  local_8 = 0xffffffff;
  FUN_100063e8();
  *unaff_FS_OFFSET = local_10;
  return;
}


