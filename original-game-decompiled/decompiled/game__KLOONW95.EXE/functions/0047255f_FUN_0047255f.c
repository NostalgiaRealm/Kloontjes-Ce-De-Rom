
/* ==== FUN_0047255f @ 0047255f ==== 
 * signature: short __stdcall FUN_0047255f(int * param_1, undefined4 * param_2)
 * body: 0047255f-00472586
 */

short FUN_0047255f(int *param_1,undefined4 *param_2)

{
  short sVar1;
  undefined4 uVar2;
  
  sVar1 = FUN_0042651b(*param_1,param_2,4);
  uVar2 = FUN_005030cf(*param_2);
  *param_2 = uVar2;
  return sVar1;
}


