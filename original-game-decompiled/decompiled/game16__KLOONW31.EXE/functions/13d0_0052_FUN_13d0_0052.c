
/* ==== FUN_13d0_0052 @ 13d0:0052 ==== 
 * signature: undefined2 __stdcall16far FUN_13d0_0052(undefined4 param_1)
 * body: 13d0:0052-13d0:00af
 */

undefined2 __stdcall16far FUN_13d0_0052(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  undefined4 uVar3;
  
  iVar1 = FUN_1010_0052(param_1);
  uVar3 = FUN_13a8_0000(2,'\x0f',(uint)*(undefined4 *)(iVar1 + 0x20),
                        (uint)((ulong)*(undefined4 *)(iVar1 + 0x20) >> 0x10));
  if ((int)((ulong)uVar3 >> 0x10) == 0) {
    if ((int)uVar3 == 0) {
      uVar2 = FUN_1440_0002(param_1);
      return uVar2;
    }
    if ((int)uVar3 == 1) {
      uVar2 = FUN_13c0_115a(param_1,iVar1,in_DX);
      return uVar2;
    }
  }
  return 0xff94;
}


