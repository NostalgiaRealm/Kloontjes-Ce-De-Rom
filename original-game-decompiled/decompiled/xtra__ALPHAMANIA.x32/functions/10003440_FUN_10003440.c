
/* ==== FUN_10003440 @ 10003440 ==== 
 * signature: undefined4 __fastcall FUN_10003440(int param_1)
 * body: 10003440-100034ba
 */

undefined4 __fastcall FUN_10003440(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x30);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = puVar1[0x23];
    if (iVar2 == 0) {
      if (puVar1 != (undefined4 *)0x0) {
        FUN_1001e250(puVar1);
        FUN_1001e290((int)puVar1);
      }
      *(undefined4 *)(param_1 + 0x30) = 0;
      return 0;
    }
    if (iVar2 == 1) {
      if (puVar1 != (undefined4 *)0x0) {
        FUN_100236b0(puVar1);
        FUN_10023720((int)puVar1);
      }
      *(undefined4 *)(param_1 + 0x30) = 0;
      return 0;
    }
    if (iVar2 != 2) {
      return 0;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_1001ef40(puVar1);
      FUN_1001ef80((int)puVar1);
    }
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return 0;
}


