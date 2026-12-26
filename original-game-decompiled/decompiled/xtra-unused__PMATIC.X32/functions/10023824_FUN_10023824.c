
/* ==== FUN_10023824 @ 10023824 ==== 
 * signature: undefined __fastcall FUN_10023824(int * param_1)
 * body: 10023824-10023884
 */

void __fastcall FUN_10023824(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_64 [84];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10023885;
  *unaff_FS_OFFSET = &local_10;
  FUN_10021535(local_64,(int)param_1);
  iVar1 = *param_1;
  local_8 = 0;
  iVar2 = (**(code **)(iVar1 + 0x74))();
  if (iVar2 != 0) {
    (**(code **)(iVar1 + 0x88))(local_64);
  }
  local_8 = 0xffffffff;
  FUN_1002388f();
  *unaff_FS_OFFSET = local_10;
  return;
}


