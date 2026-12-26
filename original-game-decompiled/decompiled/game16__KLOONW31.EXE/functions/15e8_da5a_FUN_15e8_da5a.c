
/* ==== FUN_15e8_da5a @ 15e8:da5a ==== 
 * signature: long __stdcall16far FUN_15e8_da5a(undefined2 param_1, undefined2 param_2, long param_3, undefined4 * param_4)
 * body: 15e8:da5a-15e8:dc52
 */

long __stdcall16far
FUN_15e8_da5a(undefined2 param_1,undefined2 param_2,long param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  longdouble *plVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int iVar8;
  longdouble *plVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  undefined4 local_38 [2];
  undefined1 local_2e [10];
  long local_24;
  int local_20;
  longdouble local_1e;
  int local_14;
  undefined4 local_12;
  long local_e;
  undefined4 local_a;
  long local_6;
  
  local_a = *(undefined4 *)((int)*param_4 + 0x50);
  local_24 = FUN_15e8_d92c(param_4);
  local_20 = *(int *)((int)*param_4 + 0x4e);
  local_14 = 0;
  if (0 < local_20) {
    do {
      iVar4 = local_14 * 8;
      uVar10 = (undefined2)((ulong)*param_4 >> 0x10);
      pbVar7 = (byte *)((int)*param_4 + iVar4 + (int)local_a);
      local_12 = CONCAT22(uVar10,(undefined2)local_12);
      if ((1 << (*pbVar7 & 0x1f) & 0x262U) != 0) {
        FUN_15e8_d53c(1,0,*(long *)(pbVar7 + 4) + param_3);
        local_e = FUN_15e8_d5d2();
        uVar11 = (undefined2)((ulong)*param_4 >> 0x10);
        iVar8 = (int)*param_4;
        local_6 = *(long *)(iVar8 + 8);
        if (*(long *)pbVar7 == 9) {
          FUN_15e8_d54e(local_e,(undefined1 *)CONCAT22(unaff_SS,local_2e));
          puVar6 = FUN_15e8_d4ba(local_38);
          plVar9 = &local_1e;
          for (iVar8 = 2; iVar8 != 0; iVar8 = iVar8 + -1) {
            plVar2 = plVar9;
            plVar9 = (longdouble *)((int)plVar9 + 4);
            puVar1 = puVar6;
            puVar6 = puVar6 + 1;
            *(undefined4 *)plVar2 = *puVar1;
          }
          *(undefined2 *)plVar9 = *(undefined2 *)puVar6;
          FUN_1188_00c2(local_6 + 0xc,(undefined4 *)param_4,param_4._2_2_);
          *(undefined4 *)((int)*param_4 + (int)local_6) = 8;
          *(double *)((int)*param_4 + (int)local_6 + 4) = (double)local_1e;
          pcVar3 = (code *)swi(0x3d);
          (*pcVar3)();
        }
        else {
          uVar5 = (uint)local_6 + (uint)local_e;
          FUN_1188_00c2(CONCAT22(*(int *)(iVar8 + 10) + (int)((ulong)local_e >> 0x10) +
                                 (uint)CARRY2((uint)local_6,(uint)local_e) + (uint)(0xfffb < uVar5),
                                 uVar5 + 4),(undefined4 *)param_4,param_4._2_2_);
          iVar8 = (int)local_6;
          *(long *)((int)*param_4 + (int)local_6) = local_e;
          FUN_1010_03d6((int *)0x0,0,(undefined2 *)param_4);
          local_12 = CONCAT22((int)((ulong)*param_4 >> 0x10),(int)*param_4 + iVar8 + 4);
          FUN_15e8_d54e(local_e,local_12);
          if (*(long *)((int)*param_4 + iVar4 + (int)local_a) == 1) {
            FUN_15e8_d4fc();
          }
          FUN_1010_0404();
        }
        *(long *)((int)local_a + (int)*param_4 + iVar4 + 4) = local_6 - local_24;
        FUN_15e8_d92c(param_4);
      }
      local_14 = local_14 + 1;
    } while (local_14 < local_20);
  }
  uVar10 = (undefined2)((ulong)*param_4 >> 0x10);
  iVar4 = (int)*param_4;
  *(long *)(iVar4 + 0x54) = *(long *)(iVar4 + 8) - local_24;
  FUN_15e8_d92c(param_4);
  return local_24;
}


