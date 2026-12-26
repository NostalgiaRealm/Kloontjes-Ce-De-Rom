
/* ==== FUN_15e8_b652 @ 15e8:b652 ==== 
 * signature: undefined __stdcall16far FUN_15e8_b652(undefined4 * param_1, undefined2 param_2, undefined4 * param_3, int param_4, int param_5, undefined2 param_6)
 * body: 15e8:b652-15e8:b6e6
 */

void __stdcall16far
FUN_15e8_b652(undefined4 *param_1,undefined2 param_2,undefined4 *param_3,int param_4,int param_5,
             undefined2 param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  piVar2 = (int *)*(undefined4 *)(param_5 + 8);
  iVar1 = ((int *)piVar2)[1];
  iVar3 = *piVar2 + *(int *)(param_5 + 0xc) * 4;
  puVar4 = (undefined4 *)(iVar3 + 0x14);
  if (param_4 != 0 || param_3 != (undefined4 *)0x0) {
    *(undefined4 *)((int)*param_3 + 4) = *puVar4;
  }
  *(undefined4 **)puVar4 = param_3;
  *(int *)(iVar3 + 0x16) = param_4;
  *(long *)(param_5 + 0xc) = *(long *)(param_5 + 0xc) + 1;
  if (param_4 == 0 && param_3 == (undefined4 *)0x0) {
    *param_1 = 2;
    param_1[1] = 0;
  }
  else {
    *param_1 = 6;
    *(undefined4 **)(param_1 + 1) = param_3;
    *(int *)((int)param_1 + 6) = param_4;
  }
  return;
}


