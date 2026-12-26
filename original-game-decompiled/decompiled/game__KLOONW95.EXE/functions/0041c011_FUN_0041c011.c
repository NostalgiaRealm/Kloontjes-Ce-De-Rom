
/* ==== FUN_0041c011 @ 0041c011 ==== 
 * signature: undefined __stdcall FUN_0041c011(int * param_1)
 * body: 0041c011-0041c15f
 */

void FUN_0041c011(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint *local_8;
  
  piVar1 = (int *)*param_1;
  switch((short)param_1[2]) {
  case 4:
    cVar2 = FUN_00414b16(piVar1);
    if (cVar2 == '\0') {
      FUN_00418954(param_1);
    }
    break;
  default:
    FUN_00418954(param_1);
    break;
  case 8:
    cVar2 = FUN_00414b16(piVar1);
    if (cVar2 == '\0') {
      FUN_00418954(param_1);
    }
    break;
  case 10:
  case 0xb:
  case 0xc:
  case 0x15:
  case 0x16:
    cVar2 = FUN_00414b16(piVar1);
    if (cVar2 == '\0') {
      FUN_0041fab7(param_1);
    }
    else {
      FUN_00418954(param_1);
    }
    break;
  case 0xd:
    uVar4 = FUN_0041bfd8((short)*(char *)((int)piVar1 + 0xe));
    **(undefined4 **)((int)param_1 + 10) = uVar4;
    uVar4 = 0;
    *(undefined4 *)(*(int *)((int)param_1 + 10) + 4) = 0;
    goto LAB_0041c155;
  case 0xe:
    uVar4 = FUN_0041bfd8((short)*(char *)((int)piVar1 + 0xe));
    goto LAB_0041c155;
  case 0x11:
    FUN_00418954(param_1);
    break;
  case 0x13:
    cVar2 = FUN_00414b16(piVar1);
    if (cVar2 == '\0') {
      iVar5 = 1;
      iVar3 = FUN_0041bfd8((short)*(char *)((int)piVar1 + 0xe));
      FUN_00417e57(param_1,(uint *)piVar1[5],iVar3,iVar5);
    }
    else {
      local_8 = (uint *)FUN_0050350c(1);
      iVar5 = 1;
      iVar3 = FUN_0041bfd8((short)*(char *)((int)piVar1 + 0xe));
      FUN_00417e57(param_1,local_8,iVar3,iVar5);
      FUN_00434ed7(&local_8);
    }
    break;
  case 0x14:
    FUN_00418954(param_1);
    break;
  case 0x18:
    cVar2 = FUN_00414b16(piVar1);
    if (cVar2 != '\0') {
      FUN_00418954(param_1);
      return;
    }
    if (((int *)piVar1[5] != (int *)0x0) && (*(int *)piVar1[5] != 0)) {
      FUN_00418954(param_1);
      return;
    }
    uVar4 = FUN_00417862(param_1);
LAB_0041c155:
    *(undefined4 *)((int)param_1 + 0x1a) = uVar4;
  }
  return;
}


