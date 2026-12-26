
/* ==== FUN_15e8_06e8 @ 15e8:06e8 ==== 
 * signature: undefined __stdcall16far FUN_15e8_06e8(int param_1, long * param_2)
 * body: 15e8:06e8-15e8:0726
 */

void __stdcall16far FUN_15e8_06e8(int param_1,long *param_2)

{
  int iVar1;
  
  DAT_1628_2688 = param_2;
  iVar1 = FUN_1120_09ea((undefined4 *)&DAT_1628_2688,(uint *)&UINT_1628_1628);
  if (iVar1 == 0) {
    iVar1 = FUN_14a0_0802(param_1,(undefined4 *)&DAT_1628_2688,(uint *)&UINT_1628_1628);
    if (iVar1 == 0) {
      return;
    }
    FUN_10b0_0b1e(DAT_1628_2688);
  }
  DAT_1628_2688 = (long *)0x0;
  return;
}


