
/* ==== FUN_100024f0 @ 100024f0 ==== 
 * signature: undefined __fastcall FUN_100024f0(undefined4 * param_1)
 * body: 100024f0-10002555
 */

void __fastcall FUN_100024f0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10002556;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_10025518;
  local_8 = 0;
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))(1);
  }
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 4))(1);
  }
  local_8 = 0xffffffff;
  FUN_10002560();
  *unaff_FS_OFFSET = local_10;
  return;
}


