
/* ==== FUN_13d0_0898 @ 13d0:0898 ==== 
 * signature: undefined4 __stdcall16far FUN_13d0_0898(undefined4 param_1)
 * body: 13d0:0898-13d0:08da;13d0:08dc-13d0:08f7
 */

undefined4 __stdcall16far FUN_13d0_0898(undefined4 param_1)

{
  int iVar1;
  undefined2 in_DX;
  undefined4 uVar2;
  
  FUN_13d0_0052(param_1);
  iVar1 = FUN_1010_0052(param_1);
  uVar2 = FUN_13a8_0000(2,'\x0f',(uint)*(undefined4 *)(iVar1 + 0x20),
                        (uint)((ulong)*(undefined4 *)(iVar1 + 0x20) >> 0x10));
  if ((int)((ulong)uVar2 >> 0x10) == 0) {
    if ((int)uVar2 == 0) {
      uVar2 = FUN_1440_0270(CONCAT22(in_DX,iVar1));
      return uVar2;
    }
    if ((int)uVar2 == 1) {
      uVar2 = FUN_13c0_130e();
      return uVar2;
    }
  }
  return 0;
}


