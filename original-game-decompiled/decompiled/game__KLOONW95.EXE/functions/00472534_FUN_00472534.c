
/* ==== FUN_00472534 @ 00472534 ==== 
 * signature: short __stdcall FUN_00472534(int * param_1, undefined2 * param_2)
 * body: 00472534-0047255e
 */

short FUN_00472534(int *param_1,undefined2 *param_2)

{
  short sVar1;
  undefined2 uVar2;
  
  sVar1 = FUN_0042651b(*param_1,param_2,2);
  uVar2 = FUN_005030fa(*param_2);
  *param_2 = uVar2;
  return sVar1;
}


