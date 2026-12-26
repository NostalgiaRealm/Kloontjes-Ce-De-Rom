
/* ==== FUN_15c8_4018 @ 15c8:4018 ==== 
 * signature: undefined __stdcall16far FUN_15c8_4018(undefined2 * param_1, undefined2 param_2)
 * body: 15c8:4018-15c8:4075
 */

void __stdcall16far FUN_15c8_4018(undefined2 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  FUN_15c0_8744(0xd,(undefined2 *)CONCAT22(param_2,param_1));
  FUN_15c0_8744(4,(undefined2 *)CONCAT22(param_2,param_1 + 0x22));
  uVar2 = FUN_1148_1bb8(*(undefined4 *)(param_1 + 0x1a));
  param_1[0x1a] = (int)uVar2;
  param_1[0x1b] = (int)((ulong)uVar2 >> 0x10);
  uVar1 = FUN_1148_1a6c(param_1[0x1c]);
  param_1[0x1c] = uVar1;
  uVar1 = FUN_1148_1a6c(param_1[0x1d]);
  param_1[0x1d] = uVar1;
  return;
}


