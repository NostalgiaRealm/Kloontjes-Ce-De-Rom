
/* ==== FUN_15c8_ef96 @ 15c8:ef96 ==== 
 * signature: int __stdcall16far FUN_15c8_ef96(long param_1, undefined4 param_2)
 * body: 15c8:ef96-15c8:efe6;15c8:efe8-15c8:f01f
 */

int __stdcall16far FUN_15c8_ef96(long param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 extraout_DX;
  undefined2 uVar3;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  int iVar4;
  undefined2 uVar5;
  
  iVar4 = (int)param_2;
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  FUN_15d0_0248(iVar4,uVar5);
  uVar3 = extraout_DX;
  iVar1 = FUN_15d0_05ea(4,param_1,iVar4,uVar5);
  if (iVar1 == 0) {
    iVar2 = FUN_15d0_00b6(param_1,iVar4,uVar5);
    if (*(long *)(iVar2 + 8) == -1) {
      FUN_15c8_e4b8(param_1,iVar4,uVar5);
      uVar3 = extraout_DX_00;
    }
    else {
      FUN_15c8_e876(param_1,iVar4,uVar5);
      uVar3 = extraout_DX_01;
    }
    iVar2 = FUN_15d0_00b6(2,iVar4,uVar5);
    *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) | 1;
  }
  *(int *)(iVar4 + 0x80) = iVar1;
  FUN_15d0_027e(iVar4,uVar5);
  return iVar1;
}


