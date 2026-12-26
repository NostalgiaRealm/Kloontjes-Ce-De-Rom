
/* ==== FUN_100103e0 @ 100103e0 ==== 
 * signature: undefined __stdcall FUN_100103e0(int param_1)
 * body: 100103e0-1001041f
 */

void FUN_100103e0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0x20);
  piVar2 = *(int **)(param_1 + 0x18);
  if (piVar2 != (int *)0x0) {
    FUN_1000fac0(piVar2,(int *)(param_1 + 0x1c));
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  while (puVar1 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar1;
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))(*(int **)(param_1 + 0xc),puVar1);
    puVar1 = puVar3;
  }
  return;
}


