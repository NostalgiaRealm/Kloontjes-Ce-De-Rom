
/* ==== FUN_0049372f @ 0049372f ==== 
 * signature: undefined __stdcall FUN_0049372f(uint * param_1, char param_2)
 * body: 0049372f-00493754
 */

void FUN_0049372f(uint *param_1,char param_2)

{
  int iVar1;
  
  iVar1 = FUN_0041708d(*param_1);
  if (iVar1 != 0) {
    *(char *)(iVar1 + 0x27) = param_2 + '\x01';
    FUN_00491607(*param_1,8);
  }
  return;
}


