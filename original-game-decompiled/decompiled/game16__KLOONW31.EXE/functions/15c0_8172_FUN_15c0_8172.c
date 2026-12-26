
/* ==== FUN_15c0_8172 @ 15c0:8172 ==== 
 * signature: undefined __stdcall16far FUN_15c0_8172(uint param_1, int param_2, undefined2 param_3)
 * body: 15c0:8172-15c0:8197
 */

void __stdcall16far FUN_15c0_8172(uint param_1,int param_2,undefined2 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_15c0_80fc(param_1);
  *(undefined2 *)(param_2 + 4) = (int)uVar1;
  *(undefined2 *)(param_2 + 6) = (int)((ulong)uVar1 >> 0x10);
  *(uint *)(param_2 + 0xe) = param_1;
  return;
}


