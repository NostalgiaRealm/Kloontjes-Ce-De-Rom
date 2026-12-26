
/* ==== FUN_1000cda0 @ 1000cda0 ==== 
 * signature: undefined __cdecl FUN_1000cda0(int param_1)
 * body: 1000cda0-1000cddf
 */

void __cdecl FUN_1000cda0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x6c)) {
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x1ac) + 0x44);
    do {
      iVar3 = iVar3 + 1;
      uVar2 = (**(code **)(*(int *)(param_1 + 4) + 4))(param_1,1,iVar1 * 2 + 4);
      *puVar4 = uVar2;
      puVar4 = puVar4 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x6c));
  }
  return;
}


