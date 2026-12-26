
/* ==== FUN_15c0_6c78 @ 15c0:6c78 ==== 
 * signature: undefined __stdcall16far FUN_15c0_6c78(int param_1, undefined2 param_2)
 * body: 15c0:6c78-15c0:6cee;15c0:6cf0-15c0:6cfd
 */

void __stdcall16far FUN_15c0_6c78(int param_1,undefined2 param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  
  FUN_15c0_6e5e(param_1,param_2);
  if ((*(byte *)((int)*(undefined4 *)(param_1 + 0x1e) + 8) & 4) == 0) {
    FUN_15c0_7452(param_1,param_2);
  }
  else if (((*(byte *)((int)*(undefined4 *)(param_1 + 0x1e) + 10) & 0x40) != 0) &&
          ((*(byte *)((int)*(undefined4 *)(param_1 + 0x1e) + 9) & 0x40) != 0)) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_15c0_6b96('\0',0xf,param_1,param_2);
    pbVar1 = (byte *)((int)*(undefined4 *)(param_1 + 0x1e) + 9);
    *pbVar1 = *pbVar1 & 0xbf;
    *(undefined4 *)(param_1 + 4) = uVar2;
    return;
  }
  return;
}


