
/* ==== FUN_1120_082c @ 1120:082c ==== 
 * signature: undefined __stdcall16far FUN_1120_082c(undefined4 * param_1, undefined2 param_2)
 * body: 1120:082c-1120:0899
 */

void __stdcall16far FUN_1120_082c(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  uVar1 = *(undefined4 *)(iVar2 + 8);
  FUN_1078_02d4(3,(long)*(int *)(iVar2 + 0x12) * CONCAT22(*(undefined2 *)(iVar2 + 10),(int)uVar1) +
                  (long)*(int *)(iVar2 + 0x10),param_1,param_2);
  *(undefined4 *)((int)*param_1 + 0xc) = uVar1;
  return;
}


