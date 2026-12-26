
/* ==== FUN_1001a1a5 @ 1001a1a5 ==== 
 * signature: undefined __fastcall FUN_1001a1a5(int param_1)
 * body: 1001a1a5-1001a1d0
 */

void __fastcall FUN_1001a1a5(int param_1)

{
  int iVar1;
  int iVar2;
  LPVOID pvVar3;
  
  pvVar3 = FUN_1001ead4();
  iVar1 = *(int *)((int)pvVar3 + 8);
  if (iVar1 == param_1) {
    *(undefined4 *)((int)pvVar3 + 8) = *(undefined4 *)(param_1 + 0x4c);
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x4c);
    while (iVar2 != param_1) {
      iVar1 = *(int *)(iVar1 + 0x4c);
      iVar2 = *(int *)(iVar1 + 0x4c);
    }
    *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  }
  return;
}


