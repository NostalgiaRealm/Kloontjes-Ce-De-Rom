
/* ==== FUN_15f0_c380 @ 15f0:c380 ==== 
 * signature: undefined __stdcall16far FUN_15f0_c380(int param_1)
 * body: 15f0:c380-15f0:c426;15f0:c428-15f0:c47f
 */

void __stdcall16far FUN_15f0_c380(int param_1)

{
  int iVar1;
  long *plVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 local_14;
  int local_8;
  
  local_14 = (undefined4 *)CONCAT22(DAT_1628_1db0,(undefined4 *)0xbd9e);
  local_8 = *(int *)((int)*(undefined4 *)*(undefined4 *)0xbd9e + 0xc);
  if (0 < local_8) {
    iVar7 = 0;
    do {
      piVar4 = (int *)*local_14;
      iVar1 = ((int *)piVar4)[1];
      iVar6 = *piVar4 + iVar7;
      if (*(int *)(iVar6 + 0x14) != -1) {
        plVar2 = (long *)*(undefined2 *)(iVar6 + 0x1c);
        iVar1 = *(int *)(iVar6 + 0x1e);
        if ((iVar1 != 0 || plVar2 != (long *)0x0) &&
           (*(long *)((int)*plVar2 + 0xc) == (long)param_1)) {
          if (0 < *(long *)((int)*plVar2 + 0x28)) {
            iVar6 = FUN_15f8_e03e();
            if (iVar6 == 0) {
              *(undefined4 *)((int)*plVar2 + 0xc) = 0xffffffff;
              goto LAB_15f0_c470;
            }
          }
          FUN_15f0_3aae((long *)CONCAT22(iVar1,plVar2),*(uint *)((int)*plVar2 + 0x10));
          puVar5 = (undefined4 *)*local_14;
          uVar3 = *puVar5;
          iVar6 = (int)uVar3 + iVar7;
          *(undefined4 *)(iVar6 + 0x18) = 0;
          *(undefined4 *)(iVar6 + 0x1c) = 0;
          FUN_15f0_de16(plVar2,iVar1);
        }
      }
LAB_15f0_c470:
      iVar7 = iVar7 + 0xc;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}


