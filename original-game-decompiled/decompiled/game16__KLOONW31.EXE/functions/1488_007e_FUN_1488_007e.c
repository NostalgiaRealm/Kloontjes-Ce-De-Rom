
/* ==== FUN_1488_007e @ 1488:007e ==== 
 * signature: undefined __stdcall16far FUN_1488_007e(undefined4 * param_1, char param_2, long * param_3)
 * body: 1488:007e-1488:00ba
 */

void __stdcall16far FUN_1488_007e(undefined4 *param_1,char param_2,long *param_3)

{
  int iVar1;
  
  iVar1 = FUN_11c0_0084((undefined4 *)param_1,(int)((ulong)param_1 >> 0x10),param_3);
  if (iVar1 == 0) {
    FUN_11c0_0586(param_2,*param_1);
    FUN_11c0_0164(*param_1);
  }
  return;
}


