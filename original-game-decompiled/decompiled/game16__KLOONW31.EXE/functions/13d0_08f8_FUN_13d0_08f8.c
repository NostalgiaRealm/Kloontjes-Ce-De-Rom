
/* ==== FUN_13d0_08f8 @ 13d0:08f8 ==== 
 * signature: undefined4 __stdcall16far FUN_13d0_08f8(int param_1, undefined2 param_2)
 * body: 13d0:08f8-13d0:0924;13d0:0926-13d0:0941
 */

undefined4 __stdcall16far FUN_13d0_08f8(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_13a8_0000(2,'\x0f',(uint)*(undefined4 *)(param_1 + 0x20),
                        (uint)((ulong)*(undefined4 *)(param_1 + 0x20) >> 0x10));
  if ((int)((ulong)uVar1 >> 0x10) == 0) {
    if ((int)uVar1 == 0) {
      uVar1 = FUN_1440_02ec(param_1,param_2);
      return uVar1;
    }
    if ((int)uVar1 == 1) {
      uVar1 = FUN_13c0_1322();
      return uVar1;
    }
  }
  return 0;
}


