
/* ==== FUN_15c0_a8f6 @ 15c0:a8f6 ==== 
 * signature: undefined __stdcall16far FUN_15c0_a8f6(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:a8f6-15c0:a9b5
 */

void __stdcall16far FUN_15c0_a8f6(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  if (*(char *)((int)*param_1 + 0xb) == '\0') {
    if (*(char *)((int)*param_1 + 0x50) == '\0') {
      uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar2 = (int)*param_1;
      iVar1 = *(int *)(iVar2 + 0x1e);
      iVar2 = *(int *)(iVar2 + 0x20);
    }
    else {
      uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar2 = (int)*param_1;
      iVar1 = *(int *)(iVar2 + 0x1a);
      iVar2 = *(int *)(iVar2 + 0x1c);
    }
    if (iVar2 != 0 || iVar1 != 0) {
      FUN_15c0_a9b6(CONCAT22(iVar2,iVar1));
    }
    FUN_15c0_aad6();
  }
  return;
}


