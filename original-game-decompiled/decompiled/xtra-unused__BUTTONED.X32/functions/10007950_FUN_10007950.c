
/* ==== FUN_10007950 @ 10007950 ==== 
 * signature: undefined4 __stdcall FUN_10007950(int param_1, undefined4 param_2, undefined1 * param_3)
 * body: 10007950-10007a76
 */

undefined4 FUN_10007950(int param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  char cVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  
  switch(param_2) {
  case 1:
    *(undefined1 **)(*(int *)(param_1 + 4) + 0x24) = param_3;
    return 0;
  case 2:
    *(undefined1 **)(*(int *)(param_1 + 4) + 0x20) = param_3;
    return 0;
  case 3:
    *(undefined1 **)(*(int *)(param_1 + 4) + 0x4c) = param_3;
    return 0;
  case 4:
    break;
  case 5:
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x51) = *param_3;
    iVar1 = *(int *)(param_1 + 4);
    if (*(char *)(iVar1 + 0x51) == '\0') {
      cVar2 = FUN_10008c20((uint)*(byte *)(iVar1 + 0x52));
      *(uint *)(iVar1 + 0x1c) = CONCAT31(extraout_var_02,cVar2);
      return 0;
    }
    cVar2 = FUN_10008bc0((uint)*(byte *)(iVar1 + 0x52));
    *(uint *)(iVar1 + 0x1c) = CONCAT31(extraout_var_01,cVar2);
    return 0;
  case 6:
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x52) = *param_3;
    iVar1 = *(int *)(param_1 + 4);
    if (*(char *)(iVar1 + 0x51) != '\0') {
      cVar2 = FUN_10008bc0((uint)*(byte *)(iVar1 + 0x52));
      *(uint *)(iVar1 + 0x1c) = CONCAT31(extraout_var_03,cVar2);
      return 0;
    }
    cVar2 = FUN_10008c20((uint)*(byte *)(iVar1 + 0x52));
    *(uint *)(iVar1 + 0x1c) = CONCAT31(extraout_var_04,cVar2);
  default:
    return 0;
  }
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x50) = *param_3;
  iVar1 = *(int *)(param_1 + 4);
  if (*(char *)(iVar1 + 0x51) == '\0') {
    cVar2 = FUN_10008c20((uint)*(byte *)(iVar1 + 0x52));
    *(uint *)(iVar1 + 0x1c) = CONCAT31(extraout_var_00,cVar2);
    return 0;
  }
  cVar2 = FUN_10008bc0((uint)*(byte *)(iVar1 + 0x52));
  *(uint *)(iVar1 + 0x1c) = CONCAT31(extraout_var,cVar2);
  return 0;
}


