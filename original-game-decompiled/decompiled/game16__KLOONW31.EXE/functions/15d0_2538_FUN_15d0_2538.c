
/* ==== FUN_15d0_2538 @ 15d0:2538 ==== 
 * signature: int __stdcall16far FUN_15d0_2538(long param_1, undefined4 param_2)
 * body: 15d0:2538-15d0:25a9
 */

int __stdcall16far FUN_15d0_2538(long param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 extraout_DX;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = (int)param_2;
  iVar5 = (int)((ulong)param_2 >> 0x10);
  iVar1 = FUN_15d0_208e(param_1,iVar4,iVar5);
  if (iVar1 == 0) {
    FUN_15d0_0248(iVar4,iVar5);
    uVar3 = extraout_DX;
    iVar2 = FUN_15d0_00b6(param_1,iVar4,iVar5);
    if ((*(long *)(iVar2 + 8) != -1) && ((*(byte *)(iVar2 + 0xc) & 0x40) != 0)) {
      FUN_1068_03a2(1,(long *)(iVar2 + 0x10),uVar3);
      *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) & 0xbf;
    }
  }
  FUN_15d0_027e(iVar4,iVar5);
  return iVar1;
}


