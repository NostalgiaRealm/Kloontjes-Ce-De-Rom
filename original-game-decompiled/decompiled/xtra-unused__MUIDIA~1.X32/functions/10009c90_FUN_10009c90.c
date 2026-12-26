
/* ==== FUN_10009c90 @ 10009c90 ==== 
 * signature: int __thiscall FUN_10009c90(void * this, int param_1)
 * body: 10009c90-10009e87
 */

int __thiscall FUN_10009c90(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_984 [396];
  undefined1 local_7f8 [396];
  undefined1 local_66c [396];
  undefined1 local_4e0 [396];
  undefined1 local_354 [396];
  undefined1 local_1c8 [396];
  undefined4 local_3c;
  undefined4 local_38;
  int local_28;
  void *local_24;
  int local_1c;
  undefined1 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10009eb8;
  *unaff_FS_OFFSET = &local_10;
  local_14 = &stack0xfffff670;
  local_1c = 0;
  local_3c = 0;
  local_38 = 0;
  local_28 = 0;
  local_24 = (void *)FUN_100185d0();
  local_8 = 0;
  if (local_24 == (void *)0x0) {
    FUN_10017860(local_984,(char *)0x0,(char *)0x0,0,0x80040001);
    __CxxThrowException_8(local_984,&DAT_10021e98);
  }
  if (*(int *)this != 3) {
    FUN_10017860(local_7f8,s_not_in_valid_state_1002a50c,(char *)0x0,0,0x800407d2);
    __CxxThrowException_8(local_7f8,&DAT_10021e98);
  }
  if (*(int *)(param_1 + 0x14) < 2) {
    FUN_10017860(local_66c,s_not_in_valid_state_1002a50c,(char *)0x0,0,0x800407d2);
    __CxxThrowException_8(local_66c,&DAT_10021e98);
  }
  else {
    local_3c = *(undefined4 *)(*(int *)(param_1 + 0x18) + 8);
    local_38 = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0xc);
  }
  piVar1 = *(int **)(*(int *)((int)this + 0x14) + 4);
  local_1c = (**(code **)(*piVar1 + 0x28))(piVar1,&local_3c,&local_28);
  if (local_1c != 0) {
    FUN_10017860(local_4e0,s_error_extracting_value_type_1002a4f0,(char *)0x0,0,0x800407d2);
    __CxxThrowException_8(local_4e0,&DAT_10021e98);
  }
  if (local_28 != 2) {
    FUN_10017860(local_354,s_window_operations_are_symbols_1002a4d0,(char *)0x0,0,0x800407ef);
    __CxxThrowException_8(local_354,&DAT_10021e98);
  }
  iVar2 = FUN_10003c90(local_24,&local_3c);
  switch(iVar2) {
  case 0x21:
    uVar3 = 0;
    break;
  case 0x22:
    uVar3 = 1;
    break;
  case 0x23:
    uVar3 = 2;
    break;
  case 0x24:
    uVar3 = 3;
    break;
  case 0x25:
    uVar3 = 4;
    break;
  case 0x26:
    uVar3 = 5;
    break;
  default:
    uVar3 = 6;
  }
  if (uVar3 < 6) {
    local_1c = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))(*(int **)((int)this + 0xc),uVar3);
  }
  else {
    FUN_10017860(local_1c8,s_invalid_window_operation_1002a4b4,(char *)0x0,0,0x80040001);
    __CxxThrowException_8(local_1c8,&DAT_10021e98);
  }
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}


