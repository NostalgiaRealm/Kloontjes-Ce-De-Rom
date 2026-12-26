
/* ==== FUN_15c8_eccc @ 15c8:eccc ==== 
 * signature: undefined4 __stdcall16far FUN_15c8_eccc(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 15c8:eccc-15c8:ed3e
 */

undefined4 __stdcall16far FUN_15c8_eccc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  long lVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 local_a;
  undefined2 uStack_8;
  
  iVar5 = (int)param_3;
  uVar6 = (undefined2)((ulong)param_3 >> 0x10);
  FUN_15d0_0248(iVar5,uVar6);
  lVar4 = FUN_15c8_ebb4(param_1,param_3);
  uStack_8 = (undefined2)((ulong)lVar4 >> 0x10);
  local_a = (undefined2)lVar4;
  iVar1 = *(int *)(iVar5 + 0x80);
  if (iVar1 == 0) {
    uVar3 = uStack_8;
    iVar2 = FUN_15d0_00b6(lVar4,iVar5,uVar6);
    *(undefined4 *)(iVar2 + 0x10) = param_2;
  }
  *(int *)(iVar5 + 0x80) = iVar1;
  if (iVar1 != 0) {
    local_a = 0xffff;
    uStack_8 = 0xffff;
  }
  FUN_15d0_027e(iVar5,uVar6);
  return CONCAT22(uStack_8,local_a);
}


