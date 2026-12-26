
/* ==== FUN_13d0_0a2e @ 13d0:0a2e ==== 
 * signature: undefined4 __stdcall16far FUN_13d0_0a2e(undefined4 param_1, int param_2, undefined2 param_3)
 * body: 13d0:0a2e-13d0:0a5a;13d0:0a5c-13d0:0a7f
 */

undefined4 __stdcall16far FUN_13d0_0a2e(undefined4 param_1,int param_2,undefined2 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_13a8_0000(2,'\x0f',(uint)*(undefined4 *)(param_2 + 0x20),
                        (uint)((ulong)*(undefined4 *)(param_2 + 0x20) >> 0x10));
  if ((int)((ulong)uVar1 >> 0x10) == 0) {
    if ((int)uVar1 == 0) {
      uVar1 = FUN_1440_033a(param_1,param_2,param_3);
      return uVar1;
    }
    if ((int)uVar1 == 1) {
      uVar1 = FUN_13c0_1388();
      return uVar1;
    }
  }
  return 0;
}


