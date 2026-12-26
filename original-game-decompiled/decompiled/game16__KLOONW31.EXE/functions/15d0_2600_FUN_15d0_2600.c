
/* ==== FUN_15d0_2600 @ 15d0:2600 ==== 
 * signature: int __stdcall16far FUN_15d0_2600(undefined4 param_1, long param_2, undefined4 param_3)
 * body: 15d0:2600-15d0:267a
 */

int __stdcall16far FUN_15d0_2600(undefined4 param_1,long param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 extraout_DX;
  undefined2 uVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar1 = (int)param_3;
  FUN_15d0_0248(iVar1,param_3._2_2_);
  uVar3 = extraout_DX;
  iVar2 = FUN_15d0_00b6(param_2,iVar1,param_3._2_2_);
  if ((*(long *)(iVar2 + 8) != -1) && ((*(byte *)(iVar2 + 0xc) & 0x60) == 0)) {
    *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) & 0x7f;
    iVar4 = FUN_1388_017a(param_3,param_1,param_2,0,(undefined4 *)DAT_1628_255c,
                          (int)((ulong)DAT_1628_255c >> 0x10));
    if ((iVar4 == 0) && (DAT_1628_01e8 != -1)) {
      DAT_1628_01e8 = DAT_1628_01e8 + 1;
    }
  }
  FUN_15d0_027e(iVar1,param_3._2_2_);
  return iVar4;
}


