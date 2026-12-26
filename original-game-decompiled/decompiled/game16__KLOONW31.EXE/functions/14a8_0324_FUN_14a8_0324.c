
/* ==== FUN_14a8_0324 @ 14a8:0324 ==== 
 * signature: undefined __stdcall16far FUN_14a8_0324(int param_1, undefined2 param_2)
 * body: 14a8:0324-14a8:0356
 */

void __stdcall16far FUN_14a8_0324(int param_1,undefined2 param_2)

{
  int iVar1;
  
  if ((*(byte *)(param_1 + 0x5f20) & 0x20) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_14a8_019c(CONCAT22(param_2,param_1));
  }
  if (iVar1 != 0) {
    *(byte *)(param_1 + 0x5f20) = *(byte *)(param_1 + 0x5f20) & 0xdf;
  }
  return;
}


