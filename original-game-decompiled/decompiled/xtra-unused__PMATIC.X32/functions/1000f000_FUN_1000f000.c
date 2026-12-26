
/* ==== FUN_1000f000 @ 1000f000 ==== 
 * signature: undefined __fastcall FUN_1000f000(undefined4 * param_1)
 * body: 1000f000-1000f054
 */

void __fastcall FUN_1000f000(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000f055;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_10030228;
  local_8 = 0;
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))(1);
  }
  local_8 = 0xffffffff;
  FUN_1000f05f();
  *unaff_FS_OFFSET = local_10;
  return;
}


