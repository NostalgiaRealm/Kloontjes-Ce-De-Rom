
/* ==== FUN_10f0_01f0 @ 10f0:01f0 ==== 
 * signature: undefined __stdcall16far FUN_10f0_01f0(int param_1, undefined2 param_2, undefined2 param_3)
 * body: 10f0:01f0-10f0:0204;10f0:0206-10f0:0225
 */

void __stdcall16far FUN_10f0_01f0(int param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  if (param_1 == 0) {
    uVar2 = (undefined2)((ulong)DAT_1628_2a78 >> 0x10);
    puVar1 = (undefined2 *)DAT_1628_2a78;
  }
  else {
    uVar2 = (undefined2)((ulong)DAT_1628_2a7c >> 0x10);
    puVar1 = (undefined2 *)DAT_1628_2a7c;
  }
  *puVar1 = param_2;
  puVar1[1] = param_3;
  DAT_1628_2bfa._1_1_ = DAT_1628_2bfa._1_1_ | 1;
  DAT_1628_0414 = 0xffff;
  return;
}


