
/* ==== FUN_14c0_049c @ 14c0:049c ==== 
 * signature: uint * __stdcall16far FUN_14c0_049c(uint * param_1, undefined4 * param_2)
 * body: 14c0:049c-14c0:05d0;14c0:05d2-14c0:061d
 */

uint * __stdcall16far FUN_14c0_049c(uint *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  uint uVar8;
  uint local_16;
  uint uStack_14;
  undefined4 local_6;
  
  uVar7 = FUN_1510_07ea(param_2);
  uVar4 = (undefined2)((ulong)uVar7 >> 0x10);
  uVar7 = FUN_1510_07ea(param_2);
  puVar2 = FUN_1010_0000(&local_6,(int)uVar7,uVar4);
  uVar7 = *puVar2;
  iVar5 = *(int *)((int)puVar2 + 2);
  if (iVar5 == 0) {
    puVar2 = FUN_1010_0024(&local_6,0);
    uVar8 = (uint)*puVar2;
    uVar6 = *(uint *)((int)puVar2 + 2);
LAB_14c0_05f9:
    *param_1 = uVar8;
    param_1[1] = uVar6;
    return param_1;
  }
  piVar3 = (int *)FUN_1010_01b6(uVar7);
  local_16 = (uint)uVar7;
  uStack_14 = (uint)((ulong)uVar7 >> 0x10);
  if (iVar5 != 0 || piVar3 != (int *)0x0) {
    local_6._2_2_ = piVar3[1];
    if ((local_6._2_2_ != 0 || (undefined4 *)*piVar3 != (undefined4 *)0x0) &&
       (uVar7 = *(undefined4 *)*piVar3, (undefined4 *)*(long *)((int)uVar7 + 4) == param_2))
    goto LAB_14c0_060d;
  }
  puVar2 = (undefined4 *)FUN_1498_05da((undefined2 *)&local_6);
  uVar7 = *puVar2;
  iVar5 = *(int *)((int)puVar2 + 2);
  while (iVar5 != 0) {
    uVar8 = (uint)uVar7;
    uVar6 = (uint)((ulong)uVar7 >> 0x10);
    piVar3 = (int *)FUN_1010_0052(uVar7);
    if (iVar5 == 0 && piVar3 == (int *)0x0) break;
    local_6._2_2_ = piVar3[1];
    if ((local_6._2_2_ != 0 || (undefined4 *)*piVar3 != (undefined4 *)0x0) &&
       (uVar1 = *(undefined4 *)*piVar3, (undefined4 *)*(long *)((int)uVar1 + 4) == param_2)) {
      FUN_1510_0800(CONCAT22(uVar8 | (int)uVar6 >> 0xf,uVar6),param_2);
      goto LAB_14c0_05f9;
    }
    puVar2 = (undefined4 *)FUN_1498_0656((undefined2 *)&local_6,uVar7);
    uVar7 = *puVar2;
    iVar5 = *(int *)((int)puVar2 + 2);
  }
LAB_14c0_060d:
  *param_1 = local_16;
  param_1[1] = uStack_14;
  return param_1;
}


