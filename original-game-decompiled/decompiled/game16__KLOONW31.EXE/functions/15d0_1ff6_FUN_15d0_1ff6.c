
/* ==== FUN_15d0_1ff6 @ 15d0:1ff6 ==== 
 * signature: int __stdcall16far FUN_15d0_1ff6(long param_1, undefined4 param_2, long param_3)
 * body: 15d0:1ff6-15d0:205a;15d0:205c-15d0:208d
 */

int __stdcall16far FUN_15d0_1ff6(long param_1,undefined4 param_2,long param_3)

{
  int iVar1;
  int iVar2;
  undefined2 extraout_DX;
  undefined2 uVar3;
  uint uVar4;
  
  uVar4 = 0;
  iVar1 = (int)param_2;
  FUN_15d0_0248(iVar1,param_2._2_2_);
  uVar3 = extraout_DX;
  iVar2 = FUN_15d0_00b6(param_1,iVar1,param_2._2_2_);
  if (*(long *)(iVar2 + 8) != -1) {
    if ((*(byte *)(iVar2 + 0xc) & 0x20) == 0) {
      uVar4 = FUN_1388_00f2(param_3,(int *)DAT_1628_255c,(int)((ulong)DAT_1628_255c >> 0x10));
      if ((uVar4 == 0) && (DAT_1628_01e8 != -1)) {
        DAT_1628_01e8 = DAT_1628_01e8 + -1;
      }
    }
    else {
      uVar4 = FUN_15d0_2128('\x01',CONCAT22(uVar3,iVar2),param_1,iVar1,param_2._2_2_);
      *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) & 0xdf;
      DAT_1628_01e8 = -1;
    }
  }
  FUN_15d0_027e(iVar1,param_2._2_2_);
  return uVar4;
}


