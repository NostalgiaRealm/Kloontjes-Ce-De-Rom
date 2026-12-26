
/* ==== FUN_100055c0 @ 100055c0 ==== 
 * signature: undefined4 __stdcall FUN_100055c0(int param_1)
 * body: 100055c0-100056ad
 */

undefined4 FUN_100055c0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  if (piVar1 != (int *)0x0) {
    FUN_10007790(piVar1);
    FUN_1000b78a((int)piVar1);
  }
  puVar2 = (undefined4 *)FUN_1000b70f(8);
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x3c) = 0;
  }
  else {
    puVar2 = FUN_10007740(puVar2);
    *(undefined4 **)(*(int *)(param_1 + 4) + 0x3c) = puVar2;
  }
  DAT_1002a0bc = *(undefined4 *)(*(int *)(param_1 + 4) + 0x3c);
  FUN_1000b78a(*(int *)(*(int *)(param_1 + 4) + 0x40));
  puVar2 = (undefined4 *)FUN_1000b70f(8);
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x40) = 0;
  }
  else {
    *puVar2 = 0x7fffffff;
    puVar2[1] = 0x7fffffff;
    *(undefined4 **)(*(int *)(param_1 + 4) + 0x40) = puVar2;
  }
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x40);
  DAT_100210e8 = *puVar2;
  DAT_100210ec = puVar2[1];
  FUN_1000b78a(*(int *)(*(int *)(param_1 + 4) + 0x34));
  puVar2 = (undefined4 *)FUN_1000b70f(8);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    *(undefined4 **)(*(int *)(param_1 + 4) + 0x34) = puVar2;
    return 0;
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x34) = 0;
  return 0;
}


