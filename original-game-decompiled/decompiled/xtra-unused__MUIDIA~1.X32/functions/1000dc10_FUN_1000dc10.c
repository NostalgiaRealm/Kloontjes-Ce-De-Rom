
/* ==== FUN_1000dc10 @ 1000dc10 ==== 
 * signature: undefined __fastcall FUN_1000dc10(int param_1)
 * body: 1000dc10-1000ddce
 */

void __fastcall FUN_1000dc10(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a8 [396];
  int local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000ddcf;
  *unaff_FS_OFFSET = &local_10;
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_10013d60(*(int *)(param_1 + 0xc));
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (*(undefined4 **)(param_1 + 0xa50) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0xa50))(1);
  }
  *(undefined4 *)(param_1 + 0xa50) = 0;
  if (*(undefined4 **)(param_1 + 0xa54) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0xa54))(1);
  }
  *(undefined4 *)(param_1 + 0xa54) = 0;
  if (*(undefined4 **)(param_1 + 0xa58) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0xa58))(1);
  }
  *(undefined4 *)(param_1 + 0xa58) = 0;
  local_14 = (int *)0x0;
  local_18 = &PTR_FUN_10020830;
  puVar2 = (undefined4 *)FUN_10018610();
  (**(code **)*puVar2)(puVar2,&DAT_10020248,&local_14);
  if (local_14 == (int *)0x0) {
    FUN_100175c0(local_1a8,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
    __CxxThrowException_8(local_1a8,&DAT_100220b8);
  }
  local_8 = 0;
  iVar3 = (**(code **)(*local_14 + 0x28))(local_14,param_1 + 0x7c,&local_1c);
  if ((iVar3 == 0) && (local_1c != 0)) {
    (**(code **)(*local_14 + 0x30))(local_14,param_1 + 0x7c);
  }
  iVar3 = (**(code **)(*local_14 + 0x28))(local_14,param_1 + 0x88,&local_1c);
  if ((iVar3 == 0) && (local_1c != 0)) {
    (**(code **)(*local_14 + 0x30))(local_14,param_1 + 0x88);
  }
  iVar3 = (**(code **)(*local_14 + 0x28))(local_14,param_1 + 0xb0,&local_1c);
  if ((iVar3 == 0) && (local_1c != 0)) {
    (**(code **)(*local_14 + 0x30))(local_14,param_1 + 0xb0);
  }
  iVar3 = (**(code **)(*local_14 + 0x28))(local_14,param_1 + 0xbc,&local_1c);
  if ((iVar3 == 0) && (local_1c != 0)) {
    (**(code **)(*local_14 + 0x30))(local_14,param_1 + 0xbc);
  }
  local_8 = 0xffffffff;
  FUN_1000ddd9();
  *unaff_FS_OFFSET = local_10;
  return;
}


