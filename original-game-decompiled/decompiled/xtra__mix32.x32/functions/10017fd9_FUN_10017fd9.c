
/* ==== FUN_10017fd9 @ 10017fd9 ==== 
 * signature: undefined4 * __cdecl FUN_10017fd9(int * param_1)
 * body: 10017fd9-10018044
 */

undefined4 * __cdecl FUN_10017fd9(int *param_1)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  puVar3 = (undefined4 *)0x0;
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    piVar5 = param_1;
    while (iVar1 != 0) {
      piVar5 = piVar5 + 1;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      iVar1 = *piVar5;
    }
    puVar3 = (undefined4 *)FUN_100122ac((int)puVar3 * 4 + 4);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_10012831(9);
    }
    iVar1 = *param_1;
    puVar6 = puVar3;
    while (iVar1 != 0) {
      puVar2 = (uint *)*param_1;
      param_1 = param_1 + 1;
      uVar4 = FUN_100170b0(puVar2);
      *puVar6 = uVar4;
      puVar6 = puVar6 + 1;
      iVar1 = *param_1;
    }
    *puVar6 = 0;
  }
  return puVar3;
}


