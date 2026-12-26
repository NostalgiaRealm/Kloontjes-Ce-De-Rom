
/* ==== FUN_1308_05f0 @ 1308:05f0 ==== 
 * signature: undefined __stdcall16far FUN_1308_05f0(long * param_1, int param_2, int * param_3, undefined2 param_4)
 * body: 1308:05f0-1308:062e
 */

void __stdcall16far FUN_1308_05f0(long *param_1,int param_2,int *param_3,undefined2 param_4)

{
  long *plVar1;
  int iVar2;
  
  plVar1 = (long *)*param_3;
  iVar2 = param_3[1];
  if ((iVar2 != 0 || plVar1 != (long *)0x0) && ((plVar1 != param_1 || (iVar2 != param_2)))) {
    FUN_10e0_0000((long *)CONCAT22(iVar2,plVar1));
    param_3[0] = 0;
    param_3[1] = 0;
  }
  return;
}


