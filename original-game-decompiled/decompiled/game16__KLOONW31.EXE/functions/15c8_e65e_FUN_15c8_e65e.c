
/* ==== FUN_15c8_e65e @ 15c8:e65e ==== 
 * signature: undefined __stdcall16far FUN_15c8_e65e(long param_1, undefined4 param_2)
 * body: 15c8:e65e-15c8:e760;15c8:e762-15c8:e7ba;15c8:e7bc-15c8:e850;15c8:e852-15c8:e874
 */

void __stdcall16far FUN_15c8_e65e(long param_1,undefined4 param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  undefined2 in_DX;
  int iVar9;
  undefined2 uVar10;
  long local_16;
  int iStack_c;
  int local_a;
  int iStack_8;
  
  local_16 = -1;
  iVar3 = FUN_15d0_00b6(param_1,(int)param_2,param_2._2_2_);
  uVar7 = *(long *)(iVar3 + 4) + 1U & 0xfffffffe;
  *(ulong *)(iVar3 + 4) = uVar7;
  lVar8 = CONCAT22((int)(uVar7 >> 0x10),*(undefined2 *)(iVar3 + 4)) + *(long *)(iVar3 + 8) + 8;
  uVar10 = (undefined2)((ulong)*(undefined4 *)((int)param_2 + 0x16) >> 0x10);
  iVar9 = (int)*(undefined4 *)((int)param_2 + 0x16);
  lVar1 = *(long *)(iVar9 + 0x10);
  iVar4 = (int)lVar1;
  iStack_c = *(int *)(iVar9 + 0x12);
  while ((lVar2 = lVar1, iVar4 != -1 || (iStack_c != -1))) {
    iVar5 = FUN_15d0_00b6(CONCAT22(iStack_c,(int)lVar2),(int)param_2,param_2._2_2_);
    lVar1 = *(long *)(iVar5 + 0x10);
    iVar9 = *(int *)(iVar5 + 0x12);
    iVar4 = (int)lVar1;
    if ((iVar4 == -1) && (iVar9 == -1)) {
      iVar6 = FUN_15c8_e3dc((int)param_2,param_2._2_2_);
      local_a = (int)lVar8;
      if ((iVar6 == local_a) && (iStack_8 = (int)((ulong)lVar8 >> 0x10), iVar9 == iStack_8)) {
        FUN_15c8_e44c(*(long *)(iVar3 + 4),param_2);
        goto code_r0x15c8e77c;
      }
    }
    if (*(long *)(iVar5 + 8) == lVar8) {
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar3 + 8);
      *(long *)(iVar5 + 4) = *(long *)(iVar5 + 4) + *(long *)(iVar3 + 4) + 8;
      *(byte *)(iVar5 + 0xc) = *(byte *)(iVar5 + 0xc) | 1;
code_r0x15c8e77c:
      FUN_15c8_e4b8(param_1,(int)param_2,param_2._2_2_);
      return;
    }
    if ((*(long *)(iVar5 + 4) + *(long *)(iVar5 + 8)) - *(long *)(iVar3 + 8) == -8) {
      *(long *)(iVar5 + 4) = *(long *)(iVar5 + 4) + *(long *)(iVar3 + 4) + 8;
      *(byte *)(iVar5 + 0xc) = *(byte *)(iVar5 + 0xc) | 1;
      FUN_15c8_e4b8(param_1,(int)param_2,param_2._2_2_);
      if (lVar1 == -1) {
        return;
      }
      iVar3 = FUN_15d0_00b6(lVar1,(int)param_2,param_2._2_2_);
      if ((*(long *)(iVar5 + 4) - *(long *)(iVar3 + 8)) + *(long *)(iVar5 + 8) != -8) {
        return;
      }
      *(long *)(iVar5 + 4) = *(long *)(iVar5 + 4) + *(long *)(iVar3 + 4) + 8;
      *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar3 + 0x10);
      param_1 = lVar1;
      goto code_r0x15c8e77c;
    }
    if (*(ulong *)(iVar3 + 8) < *(ulong *)(iVar5 + 8)) break;
    iStack_c = (int)((ulong)lVar1 >> 0x10);
    local_16 = lVar2;
  }
  *(byte *)(iVar3 + 0xc) = *(byte *)(iVar3 + 0xc) | 1;
  FUN_15c8_e608(lVar2,param_1,local_16,(int)param_2,param_2._2_2_);
  return;
}


