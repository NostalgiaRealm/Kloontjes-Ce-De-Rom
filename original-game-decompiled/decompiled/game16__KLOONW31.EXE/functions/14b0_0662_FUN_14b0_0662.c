
/* ==== FUN_14b0_0662 @ 14b0:0662 ==== 
 * signature: undefined __stdcall16far FUN_14b0_0662(byte param_1, long param_2)
 * body: 14b0:0662-14b0:069e
 */

void __stdcall16far FUN_14b0_0662(byte param_1,long param_2)

{
  int iVar1;
  
  iVar1 = FUN_1608_6c6e(param_2);
  if (-1 < iVar1) {
    *(uint *)(iVar1 * 8 + -0x216c) = (uint)param_1;
    FUN_1008_7216();
  }
  return;
}


