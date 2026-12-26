
/* ==== FUN_15e0_d5f6 @ 15e0:d5f6 ==== 
 * signature: undefined __stdcall16far FUN_15e0_d5f6(undefined2 * param_1, undefined4 * param_2, undefined2 param_3, int param_4)
 * body: 15e0:d5f6-15e0:d64a
 */

void __stdcall16far
FUN_15e0_d5f6(undefined2 *param_1,undefined4 *param_2,undefined2 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  
  piVar1 = (int *)*param_2;
  uVar4 = (undefined2)((ulong)piVar1 >> 0x10);
  piVar3 = (int *)piVar1 + *piVar1 + 1;
  if (1 < param_4) {
    iVar2 = param_4 + -1;
    do {
      piVar3 = (int *)((int)piVar3 + (char)*piVar3 + 1);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  FUN_1120_0a98((long)((char)*piVar3 + 1),param_1,(int *)CONCAT22(uVar4,piVar3));
  return;
}


