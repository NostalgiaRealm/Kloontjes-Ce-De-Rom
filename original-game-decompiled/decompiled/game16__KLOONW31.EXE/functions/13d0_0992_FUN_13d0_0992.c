
/* ==== FUN_13d0_0992 @ 13d0:0992 ==== 
 * signature: undefined __stdcall16far FUN_13d0_0992(int param_1, undefined2 param_2)
 * body: 13d0:0992-13d0:09be;13d0:09c0-13d0:09db
 */

void __stdcall16far FUN_13d0_0992(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_13a8_0000(2,'\x0f',(uint)*(undefined4 *)(param_1 + 0x20),
                        (uint)((ulong)*(undefined4 *)(param_1 + 0x20) >> 0x10));
  if ((int)((ulong)uVar1 >> 0x10) == 0) {
    if ((int)uVar1 == 0) {
      FUN_1440_037c(param_1,param_2);
      return;
    }
    if ((int)uVar1 == 1) {
      FUN_13c0_139c();
      return;
    }
  }
  return;
}


