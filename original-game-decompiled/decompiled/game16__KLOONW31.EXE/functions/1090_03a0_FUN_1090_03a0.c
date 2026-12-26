
/* ==== FUN_1090_03a0 @ 1090:03a0 ==== 
 * signature: undefined __stdcall16far FUN_1090_03a0(uint param_1, undefined4 * param_2, int param_3, undefined2 param_4, int * param_5)
 * body: 1090:03a0-1090:03e8
 */

void __stdcall16far
FUN_1090_03a0(uint param_1,undefined4 *param_2,int param_3,undefined2 param_4,int *param_5)

{
  int iVar1;
  undefined2 unaff_SS;
  
  iVar1 = ((int *)param_5)[1];
  *(int *)0x2852 = param_3 + -1 + *param_5;
  *(int *)0x2854 = iVar1;
  FUN_1090_03ea(param_1,param_2,(undefined4 *)param_5);
  *(undefined4 *)0x2852 = 0;
  return;
}


