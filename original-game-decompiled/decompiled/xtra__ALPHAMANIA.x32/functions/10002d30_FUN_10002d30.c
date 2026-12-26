
/* ==== FUN_10002d30 @ 10002d30 ==== 
 * signature: undefined __fastcall FUN_10002d30(int param_1)
 * body: 10002d30-10002de5
 */

void __fastcall FUN_10002d30(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 4) + 0x9c);
  if (-1 < iVar1) {
    if (iVar1 < 3) {
      if (*(int *)(param_1 + 0x48) != 0) {
        FUN_1001fdb0(*(void **)(param_1 + 0x24),*(int *)(param_1 + 0x48));
        *(undefined4 *)(param_1 + 0x48) = 0;
      }
      puVar2 = *(undefined4 **)(param_1 + 0x34);
      if (puVar2 != (undefined4 *)0x0) {
        FUN_10003f60(puVar2);
        FUN_100045a0((int)puVar2);
        *(undefined4 *)(param_1 + 0x34) = 0;
      }
      if (*(int *)(param_1 + 0x30) != 0) {
        FUN_10003440(param_1);
        *(undefined4 *)(param_1 + 0x30) = 0;
      }
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x40) + 4) + 0x9c) == 2) goto LAB_10002dc0;
    }
    else if (iVar1 != 3) goto LAB_10002dc0;
    puVar2 = *(undefined4 **)(param_1 + 0x44);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_10003f60(puVar2);
      FUN_100045a0((int)puVar2);
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
  }
LAB_10002dc0:
  iVar1 = *(int *)(*(int *)(param_1 + 0x40) + 4);
  if (*(int *)(iVar1 + 0x9c) == 0) {
    *(undefined4 *)(iVar1 + 0x98) = 1;
    return;
  }
  *(int *)(iVar1 + 0x98) = *(int *)(iVar1 + 0x9c);
  return;
}


