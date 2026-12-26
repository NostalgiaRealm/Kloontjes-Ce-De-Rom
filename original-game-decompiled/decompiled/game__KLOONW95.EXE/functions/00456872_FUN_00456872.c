
/* ==== FUN_00456872 @ 00456872 ==== 
 * signature: undefined __stdcall FUN_00456872(undefined4 * param_1, int param_2, undefined4 param_3, ushort param_4)
 * body: 00456872-0045689f
 */

void FUN_00456872(undefined4 *param_1,int param_2,undefined4 param_3,ushort param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *puVar1 = FUN_00456859;
  puVar1[1] = param_3;
  puVar1[2] = param_2;
  FUN_0049ab20((int)param_1,param_2,param_4 | 1);
  return;
}


