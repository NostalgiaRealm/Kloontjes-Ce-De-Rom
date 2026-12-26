
/* ==== FUN_11b8_27cc @ 11b8:27cc ==== 
 * signature: undefined __stdcall16far FUN_11b8_27cc(int param_1, int param_2, undefined2 param_3)
 * body: 11b8:27cc-11b8:2822
 */

void __stdcall16far FUN_11b8_27cc(int param_1,int param_2,undefined2 param_3)

{
  uint uVar1;
  
  if (param_1 == -1) {
    param_1 = 0;
  }
  else {
    *(int *)(param_2 + 0x5f16) = param_1;
  }
  if (*(int *)(param_2 + 0x5f14) != param_1) {
    FUN_14c8_048a(param_2,param_3);
  }
  if ((param_1 != 0) && (uVar1 = FUN_1030_0000(*(ulong *)0x7864), (char)uVar1 == '\0')) {
    return;
  }
  FUN_1610_3dc4(param_1,param_2,param_3);
  return;
}


