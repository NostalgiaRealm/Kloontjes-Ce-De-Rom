
/* ==== FUN_10009290 @ 10009290 ==== 
 * signature: undefined4 __stdcall FUN_10009290(int param_1)
 * body: 10009290-1000937d
 */

undefined4 FUN_10009290(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  if (piVar1 != (int *)0x0) {
    FUN_1000d5f0(piVar1);
    FUN_10013ac6((int)piVar1);
  }
  puVar2 = (undefined4 *)FUN_10013a4b(8);
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x3c) = 0;
  }
  else {
    puVar2 = FUN_1000d5a0(puVar2);
    *(undefined4 **)(*(int *)(param_1 + 4) + 0x3c) = puVar2;
  }
  DAT_1003431c = *(undefined4 *)(*(int *)(param_1 + 4) + 0x3c);
  FUN_10013ac6(*(int *)(*(int *)(param_1 + 4) + 0x40));
  puVar2 = (undefined4 *)FUN_10013a4b(8);
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x40) = 0;
  }
  else {
    *puVar2 = 0x7fffffff;
    puVar2[1] = 0x7fffffff;
    *(undefined4 **)(*(int *)(param_1 + 4) + 0x40) = puVar2;
  }
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x40);
  DAT_1002a0e8 = *puVar2;
  DAT_1002a0ec = puVar2[1];
  FUN_10013ac6(*(int *)(*(int *)(param_1 + 4) + 0x34));
  puVar2 = (undefined4 *)FUN_10013a4b(8);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    *(undefined4 **)(*(int *)(param_1 + 4) + 0x34) = puVar2;
    return 0;
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x34) = 0;
  return 0;
}


