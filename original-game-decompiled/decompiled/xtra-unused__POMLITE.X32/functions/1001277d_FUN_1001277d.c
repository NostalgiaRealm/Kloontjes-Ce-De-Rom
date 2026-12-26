
/* ==== FUN_1001277d @ 1001277d ==== 
 * signature: undefined4 * __fastcall FUN_1001277d(int param_1)
 * body: 1001277d-100127e3
 */

undefined4 * __fastcall FUN_1001277d(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar2 = FUN_10011f1d((undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0x18),0x10);
    iVar1 = *(int *)(param_1 + 0x18);
    puVar3 = (undefined4 *)(iVar1 * 0x10 + -4 + iVar2);
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      *puVar3 = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 **)(param_1 + 0x10) = puVar3;
      puVar3 = puVar3 + -4;
    }
  }
  puVar3 = *(undefined4 **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = *puVar3;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  FUN_1000be6c(puVar3 + 2,0,4);
  FUN_1000be6c(puVar3 + 3,0,4);
  return puVar3;
}


