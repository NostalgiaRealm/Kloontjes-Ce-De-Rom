
/* ==== FUN_15f8_a428 @ 15f8:a428 ==== 
 * signature: undefined __stdcall16far FUN_15f8_a428(char param_1, byte param_2, undefined4 * param_3, undefined2 param_4)
 * body: 15f8:a428-15f8:a469
 */

void __stdcall16far FUN_15f8_a428(char param_1,byte param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  int in_DX;
  
  iVar1 = FUN_1010_01b6(*param_3);
  if (in_DX != 0 || iVar1 != 0) {
    FUN_1608_4394(param_1,param_2,(ulong *)CONCAT22(in_DX,(ulong *)(iVar1 + 0x20)));
    FUN_13a8_020a('\x01',(int)*param_3,(int)((ulong)*param_3 >> 0x10));
  }
  return;
}


