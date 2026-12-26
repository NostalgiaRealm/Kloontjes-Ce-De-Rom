
/* ==== FUN_100026b0 @ 100026b0 ==== 
 * signature: undefined __fastcall FUN_100026b0(int param_1)
 * body: 100026b0-1000274f
 */

void __fastcall FUN_100026b0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x44);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_10003f60(puVar1);
    FUN_100045a0((int)puVar1);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_10003440(param_1);
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_1001fdb0(*(void **)(param_1 + 0x24),*(int *)(param_1 + 0x48));
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x34);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_10003f60(puVar1);
    FUN_100045a0((int)puVar1);
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  if (*(undefined4 **)(param_1 + 0x38) != (undefined4 *)0x0) {
    FUN_10018f10(*(undefined4 **)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x40) + 4) + 0x98) = 0;
  piVar2 = (int *)(param_1 + 0x28);
  if (param_1 == 0) {
    piVar2 = (int *)0x0;
  }
  FUN_1001b890(piVar2);
  FUN_10006210();
  return;
}


