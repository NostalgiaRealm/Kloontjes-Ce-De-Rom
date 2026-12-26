
/* ==== FUN_15c0_6e5e @ 15c0:6e5e ==== 
 * signature: undefined __stdcall16far FUN_15c0_6e5e(int param_1, undefined2 param_2)
 * body: 15c0:6e5e-15c0:6e9f
 */

void __stdcall16far FUN_15c0_6e5e(int param_1,undefined2 param_2)

{
  byte *pbVar1;
  
  if (((*(byte *)((int)*(undefined4 *)(param_1 + 0x1e) + 10) & 4) != 0) &&
     ((*(byte *)((int)*(undefined4 *)(param_1 + 0x1e) + 9) & 8) != 0)) {
    FUN_15c0_6b96('\0',0xc,param_1,param_2);
    pbVar1 = (byte *)((int)*(undefined4 *)(param_1 + 0x1e) + 9);
    *pbVar1 = *pbVar1 & 0xf7;
  }
  return;
}


