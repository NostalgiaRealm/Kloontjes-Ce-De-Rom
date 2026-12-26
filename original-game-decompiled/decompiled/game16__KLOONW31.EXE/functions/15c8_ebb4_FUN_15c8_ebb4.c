
/* ==== FUN_15c8_ebb4 @ 15c8:ebb4 ==== 
 * signature: undefined4 __stdcall16far FUN_15c8_ebb4(undefined4 param_1, undefined4 param_2)
 * body: 15c8:ebb4-15c8:ec56
 */

undefined4 __stdcall16far FUN_15c8_ebb4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  long lVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 local_e;
  undefined2 uStack_c;
  
  iVar6 = (int)param_2;
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  FUN_15d0_0248(iVar6,uVar7);
  lVar5 = FUN_15c8_e8d4(iVar6,uVar7);
  uStack_c = (undefined2)((ulong)lVar5 >> 0x10);
  local_e = (undefined2)lVar5;
  iVar1 = *(int *)(iVar6 + 0x80);
  if (iVar1 == 0) {
    uVar4 = uStack_c;
    puVar2 = (undefined4 *)FUN_15d0_00b6(lVar5,iVar6,uVar7);
    *puVar2 = param_1;
    puVar2[1] = 0;
    puVar2[2] = 0xffffffff;
    puVar2[4] = 0;
    *(undefined2 *)(puVar2 + 3) = 1;
    *(undefined2 *)((int)puVar2 + 0xe) = 0;
    iVar3 = FUN_15d0_00b6(2,iVar6,uVar7);
    *(byte *)(iVar3 + 0xc) = *(byte *)(iVar3 + 0xc) | 1;
  }
  *(int *)(iVar6 + 0x80) = iVar1;
  if (iVar1 != 0) {
    local_e = 0xffff;
    uStack_c = 0xffff;
  }
  FUN_15d0_027e(iVar6,uVar7);
  return CONCAT22(uStack_c,local_e);
}


