
/* ==== FUN_1528_0652 @ 1528:0652 ==== 
 * signature: undefined2 __stdcall16far FUN_1528_0652(undefined4 * param_1, undefined2 param_2)
 * body: 1528:0652-1528:06a2;1528:06a4-1528:06ae
 */

undefined2 __stdcall16far FUN_1528_0652(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  int in_DX;
  undefined4 uVar2;
  
  FUN_13d0_0052(*param_1);
  iVar1 = FUN_1010_01b6(*param_1);
  if (in_DX != 0 || iVar1 != 0) {
    uVar2 = FUN_13a8_0000(2,'\x0f',(uint)*(undefined4 *)(iVar1 + 0x20),
                          (uint)((ulong)*(undefined4 *)(iVar1 + 0x20) >> 0x10));
    if ((int)((ulong)uVar2 >> 0x10) == 0) {
      if ((int)uVar2 == 0) {
        return 0x239;
      }
      if ((int)uVar2 == 1) {
        return 0x238;
      }
    }
  }
  return 0;
}


