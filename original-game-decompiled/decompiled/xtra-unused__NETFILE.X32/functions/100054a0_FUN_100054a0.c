
/* ==== FUN_100054a0 @ 100054a0 ==== 
 * signature: uint __stdcall FUN_100054a0(int param_1, uint * param_2)
 * body: 100054a0-10005560
 */

uint FUN_100054a0(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(char *)(iVar1 + 0x18) == '\0') {
    return 0x80040050;
  }
  if (*(int *)(iVar1 + 0x28) != 0) {
    return 0x800412e1;
  }
  uVar2 = FUN_10004d50(param_1,param_2,'\0');
  if (*(uint **)(iVar1 + 0x28) == param_2) {
    *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + *param_2;
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
    if (*(uint *)(iVar1 + 0x20) < *(uint *)(iVar1 + 0x70)) {
      uVar3 = *(uint *)(iVar1 + 0x70) - *(uint *)(iVar1 + 0x20);
      if (uVar3 < *(uint *)(iVar1 + 100)) {
        *(uint *)(iVar1 + 100) = uVar3;
      }
    }
    else {
      *(undefined4 *)(iVar1 + 100) = 0;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
    return uVar2;
  }
  if (param_2[5] != 0) {
    *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + param_2[5];
    return uVar2;
  }
  if (uVar2 == 0) {
    if ((-1 < (int)*(uint *)(iVar1 + 0x74)) && (*(uint *)(iVar1 + 0x74) <= *(uint *)(iVar1 + 0x20)))
    {
      return 0x80040054;
    }
    if (*param_2 != 0) {
      uVar2 = 0x800412e0;
    }
  }
  return uVar2;
}


