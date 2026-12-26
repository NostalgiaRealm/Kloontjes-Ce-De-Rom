
/* ==== FUN_10a0_1884 @ 10a0:1884 ==== 
 * signature: undefined __stdcall16far FUN_10a0_1884(undefined4 * param_1, undefined2 param_2, undefined4 * param_3)
 * body: 10a0:1884-10a0:18d3
 */

void __stdcall16far FUN_10a0_1884(undefined4 *param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  uVar3 = *(undefined4 *)*(undefined4 *)((int)*param_3 + 0x10);
  uVar3 = *(undefined4 *)*(undefined4 *)((int)uVar3 + 4);
  puVar5 = (undefined4 *)((int)uVar3 + 2);
  for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = param_1;
    param_1 = param_1 + 1;
    *puVar2 = *puVar1;
  }
  uVar3 = *(undefined4 *)*(undefined4 *)((int)*param_3 + 0x10);
  **(undefined2 **)*(undefined4 *)((int)uVar3 + 4) = 1;
  return;
}


