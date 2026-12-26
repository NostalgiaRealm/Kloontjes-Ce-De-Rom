
/* ==== FUN_0045a603 @ 0045a603 ==== 
 * signature: uint * __stdcall FUN_0045a603(undefined4 * param_1, int param_2)
 * body: 0045a603-0045a662
 */

uint * FUN_0045a603(undefined4 *param_1,int param_2)

{
  char cVar1;
  uint *puVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar2 = (uint *)0x0;
  }
  else {
    puVar2 = FUN_0045d58e(param_1,0x44524346,param_2);
    DAT_0052e600 = FUN_00426492((int)param_1);
    if ((puVar2 == (uint *)0x0) || (cVar1 = FUN_0043574b(), cVar1 != '\0')) {
      puVar2 = FUN_0045d58e(param_1,0x56574346,param_2);
      DAT_0052e600 = FUN_00426492((int)param_1);
    }
  }
  return puVar2;
}


