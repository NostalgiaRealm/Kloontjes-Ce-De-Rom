
/* ==== FUN_15d0_f7da @ 15d0:f7da ==== 
 * signature: undefined __stdcall16far FUN_15d0_f7da(int param_1, int param_2, int param_3)
 * body: 15d0:f7da-15d0:f82a
 */

void __stdcall16far FUN_15d0_f7da(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  
  if ((*(int *)(param_3 * 4 + -0x7810) != param_1) || (*(int *)(param_3 * 4 + -0x780e) != param_2))
  {
    FUN_15d0_f83a(CONCAT22(param_2,param_1));
  }
  if (param_2 != 0 || param_1 != 0) {
    piVar1 = (int *)(param_3 * 2 + 0x322);
    *piVar1 = *piVar1 + -1;
  }
  piVar2 = (int *)(param_3 * 2 + 0x322);
  if (*piVar2 < 0) {
    *piVar2 = 0;
  }
  return;
}


