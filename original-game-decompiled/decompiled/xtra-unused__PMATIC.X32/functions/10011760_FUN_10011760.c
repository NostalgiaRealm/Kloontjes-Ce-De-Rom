
/* ==== FUN_10011760 @ 10011760 ==== 
 * signature: undefined __fastcall FUN_10011760(undefined4 * param_1)
 * body: 10011760-100117d6
 */

void __fastcall FUN_10011760(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100117d7;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_10030778;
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
  FUN_100117e1();
  *unaff_FS_OFFSET = local_10;
  return;
}


