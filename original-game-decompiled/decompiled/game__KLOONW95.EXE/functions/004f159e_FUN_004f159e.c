
/* ==== FUN_004f159e @ 004f159e ==== 
 * signature: int __stdcall FUN_004f159e(int * param_1, int param_2)
 * body: 004f159e-004f15c2
 */

int FUN_004f159e(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004f155a(param_1,param_2);
  return *(short *)(*param_1 + 0x16 + (short)uVar1 * 4) * 0x12 + **(int **)(*param_1 + 4);
}


