
/* ==== FUN_10009940 @ 10009940 ==== 
 * signature: undefined __cdecl FUN_10009940(int param_1)
 * body: 10009940-100099ba
 */

void __cdecl FUN_10009940(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iStack_4;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x54);
  *(undefined4 **)(param_1 + 0x1a0) = puVar1;
  *puVar1 = FUN_100099c0;
  iStack_4 = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    iVar4 = *(int *)(param_1 + 0xcc);
    puVar1 = puVar1 + 0xb;
    do {
      puVar2 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x100);
      *(undefined4 **)(iVar4 + 0x50) = puVar2;
      for (iVar3 = 0x40; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
      }
      iStack_4 = iStack_4 + 1;
      *puVar1 = 0xffffffff;
      iVar4 = iVar4 + 0x54;
      puVar1 = puVar1 + 1;
    } while (iStack_4 < *(int *)(param_1 + 0x24));
  }
  return;
}


