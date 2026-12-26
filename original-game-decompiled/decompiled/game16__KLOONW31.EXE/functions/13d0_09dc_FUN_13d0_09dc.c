
/* ==== FUN_13d0_09dc @ 13d0:09dc ==== 
 * signature: undefined __stdcall16far FUN_13d0_09dc(undefined2 param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 13d0:09dc-13d0:0a08;13d0:0a0a-13d0:0a2d
 */

void __stdcall16far
FUN_13d0_09dc(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_13a8_0000(2,'\x0f',(uint)*(undefined4 *)(param_3 + 0x20),
                        (uint)((ulong)*(undefined4 *)(param_3 + 0x20) >> 0x10));
  if ((int)((ulong)uVar1 >> 0x10) == 0) {
    if ((int)uVar1 == 0) {
      FUN_1440_0334();
      return;
    }
    if ((int)uVar1 == 1) {
      FUN_13c0_1382();
      return;
    }
  }
  return;
}


