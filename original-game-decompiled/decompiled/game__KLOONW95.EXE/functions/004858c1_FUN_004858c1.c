
/* ==== FUN_004858c1 @ 004858c1 ==== 
 * signature: undefined __stdcall FUN_004858c1(int * param_1, undefined4 param_2)
 * body: 004858c1-004858e6
 */

void FUN_004858c1(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(*param_1 + 8);
  iVar2 = FUN_0048559f(piVar1,(ushort)param_2);
  FUN_00485645(param_1,piVar1,param_2,iVar2);
  return;
}


