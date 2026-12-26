
/* ==== FUN_0050d780 @ 0050d780 ==== 
 * signature: undefined4 * __fastcall FUN_0050d780(int param_1)
 * body: 0050d780-0050d7a2
 */

undefined4 * __fastcall FUN_0050d780(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  do {
    puVar1 = *(undefined4 **)(param_1 + 0x18);
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = *puVar1;
      return puVar1;
    }
    uVar2 = FUN_0050d820(param_1,0);
  } while ((short)uVar2 != 0);
  return (undefined4 *)0x0;
}


