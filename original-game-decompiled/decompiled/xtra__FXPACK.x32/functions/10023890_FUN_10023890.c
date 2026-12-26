
/* ==== FUN_10023890 @ 10023890 ==== 
 * signature: undefined8 __stdcall FUN_10023890(int param_1)
 * body: 10023890-1002393d
 */

undefined8 FUN_10023890(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  
  iVar3 = *(int *)(param_1 + 4);
  lVar5 = __ftol();
  *(int *)(iVar3 + 0x40) = *(int *)(iVar3 + 0x58) + (int)lVar5;
  iVar3 = *(int *)(param_1 + 4);
  lVar5 = __ftol();
  iVar4 = (int)((ulonglong)lVar5 >> 0x20);
  *(int *)(iVar3 + 0x44) = *(int *)(iVar3 + 0x5c) + (int)lVar5;
  piVar2 = (int *)(*(int *)(param_1 + 4) + 0x40);
  if (*piVar2 < 1) {
    *piVar2 = 1;
  }
  piVar2 = (int *)(*(int *)(param_1 + 4) + 0x44);
  if (*piVar2 < 1) {
    *piVar2 = 1;
  }
  iVar3 = *(int *)(param_1 + 4);
  if (*(int *)(iVar3 + 0x2c) == 0) {
    if (*(int *)(iVar3 + 0x48) != 0) {
      *(int *)(iVar3 + 0x4c) = *(int *)(iVar3 + 0x4c) + 1;
    }
    iVar3 = *(int *)(param_1 + 4);
    *(int *)(iVar3 + 0x4c) =
         *(int *)(iVar3 + 0x4c) % (*(int *)(iVar3 + 0x40) * *(int *)(iVar3 + 0x44));
    iVar3 = *(int *)(param_1 + 4);
    *(int *)(iVar3 + 0x54) = *(int *)(iVar3 + 0x4c) / *(int *)(iVar3 + 0x44);
    iVar1 = *(int *)(param_1 + 4);
    iVar3 = *(int *)(iVar1 + 0x4c) / *(int *)(iVar1 + 0x44);
    iVar4 = *(int *)(iVar1 + 0x4c) % *(int *)(iVar1 + 0x44);
    *(int *)(iVar1 + 0x50) = iVar4;
  }
  return CONCAT44(iVar4,iVar3);
}


