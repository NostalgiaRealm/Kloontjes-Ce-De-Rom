
/* ==== FUN_10003c70 @ 10003c70 ==== 
 * signature: undefined __fastcall FUN_10003c70(undefined4 * param_1)
 * body: 10003c70-10003cd3
 */

void __fastcall FUN_10003c70(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10003cd4;
  *param_1 = &PTR_FUN_1002d430;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  piVar1 = (int *)param_1[5];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)param_1[0x212];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  local_8 = 0xffffffff;
  FUN_10003cde();
  *unaff_FS_OFFSET = local_10;
  return;
}


