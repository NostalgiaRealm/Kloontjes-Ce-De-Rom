
/* ==== FUN_10c0_00f4 @ 10c0:00f4 ==== 
 * signature: uint __stdcall16far FUN_10c0_00f4(ulong param_1, ulong * param_2, int param_3)
 * body: 10c0:00f4-10c0:0130;10c0:0132-10c0:018e;10c0:0190-10c0:01d4;10c0:01d6-10c0:0238;10c0:023a-10c0:02d2;10c0:02d4-10c0:0370;10c0:0372-10c0:040c;10c0:040e-10c0:0441
 */

/* WARNING: Removing unreachable block (ram,0x10c001f1) */
/* WARNING: Removing unreachable block (ram,0x10c00154) */
/* WARNING: Removing unreachable block (ram,0x10c002f3) */

uint __stdcall16far FUN_10c0_00f4(ulong param_1,ulong *param_2,int param_3)

{
  undefined2 *puVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  undefined2 unaff_SS;
  int *piVar5;
  undefined4 uVar6;
  uint *puVar7;
  
  puVar7 = (uint *)&UINT_1628_1628;
  *(undefined2 *)*(undefined4 *)0x2a94 = 0;
  if (param_3 == 0 && param_2 == (ulong *)0x0) {
    *(undefined2 *)*(undefined4 *)0x2a94 = 0xff93;
    param_1 = 0;
    goto LAB_10c0_042f;
  }
  if (param_2[2] == param_1) {
    return (uint)CONCAT31((uint3)(byte)((uint)param_3 >> 8),1);
  }
  if ((int)param_2[1] == 0) {
    if ((((*(byte *)&DAT_1628_0060 & 8) == 0) || ((long)param_1 < 0)) ||
       (CONCAT22(*(undefined2 *)((int)(undefined4 *)&DAT_1628_0b66 + 2),
                 *(undefined2 *)(undefined4 *)&DAT_1628_0b66) <= (long)param_1)) {
      iVar2 = FUN_1078_031e(param_1,0x42);
      *(int *)(param_2 + 1) = iVar2;
      *param_2 = 0xffff;
    }
    else {
      piVar5 = FUN_1130_01fa(0,param_1);
      iVar2 = (int)((ulong)piVar5 >> 0x10);
      *(int **)param_2 = (int *)piVar5;
      *(int *)((int)param_2 + 2) = iVar2;
      if (iVar2 == 0 && (int)*param_2 == 0) {
        *(undefined2 *)*(undefined4 *)0x2a94 = 0xff94;
      }
      else {
        *(undefined2 *)(param_2 + 1) = 0xffff;
        *(byte *)((int)param_2 + 7) = *(byte *)((int)param_2 + 7) | 0x10;
      }
    }
LAB_10c0_01aa:
    FUN_1130_057c((undefined2 *)param_2,param_3);
  }
  else if ((*(byte *)((int)param_2 + 7) & 0x10) == 0) {
    if ((((*(byte *)&DAT_1628_0060 & 8) == 0) || ((long)param_1 < 0)) ||
       (CONCAT22(*(undefined2 *)((int)(undefined4 *)&DAT_1628_0b66 + 2),
                 *(undefined2 *)(undefined4 *)&DAT_1628_0b66) <= (long)param_1)) {
      if (1 < (*(byte *)((int)param_2 + 6) & 0x3f)) {
        GLOBALUNLOCK();
      }
      iVar2 = FUN_1220_06fc(0x42,param_1,(int)param_2[1]);
      uVar3 = *param_2;
      *param_2 = 0xffff;
      if (param_1 == 0) {
        *(int *)((int)param_2 + 6) = (*(uint *)((int)param_2 + 6) & 0xffc0) + 1;
      }
      else {
        if (iVar2 == 0) {
          *param_2 = uVar3;
          goto LAB_10c0_0419;
        }
        *(int *)(param_2 + 1) = iVar2;
        if ((*(byte *)((int)param_2 + 6) & 0x3f) < 2) goto LAB_10c0_01aa;
        uVar6 = GLOBALLOCK((undefined2 *)&DAT_1628_1220,(int)param_2[1]);
        *(int *)param_2 = (int)uVar6;
        *(undefined2 *)((int)param_2 + 2) = (int)((ulong)uVar6 >> 0x10);
      }
    }
    else {
      piVar5 = FUN_1130_01fa(0,param_1);
      uVar4 = (uint)((ulong)piVar5 >> 0x10);
      uVar3 = (ulong)piVar5 & 0xffff;
      if (piVar5 == (int *)0x0) {
LAB_10c0_0419:
        *(undefined2 *)*(undefined4 *)0x2a94 = 0xff94;
        return (uint)uVar3 & 0xff00;
      }
      uVar6 = GLOBALLOCK(0x1130,(int)param_2[1],puVar7);
      iVar2 = (int)((ulong)uVar6 >> 0x10);
      *(int *)param_2 = (int)uVar6;
      *(int *)((int)param_2 + 2) = iVar2;
      if (iVar2 != 0 || (int)*param_2 != 0) {
        FUN_1088_050a(param_1,(int *)piVar5,uVar4,(undefined2 *)(undefined2 *)*param_2,
                      (uint)(*param_2 >> 0x10));
        GLOBALUNLOCK((undefined1 *)&DAT_1628_1088,(int)param_2[1]);
      }
      FUN_10c0_056a((int)param_2[1]);
      *(int **)param_2 = (int *)piVar5;
      *(uint *)((int)param_2 + 2) = uVar4;
      *(undefined2 *)(param_2 + 1) = 0xffff;
      *(byte *)((int)param_2 + 7) = *(byte *)((int)param_2 + 7) | 0x10;
    }
  }
  else if (((long)param_1 < 0) ||
          (CONCAT22(*(undefined2 *)((int)(undefined4 *)&DAT_1628_0b66 + 2),
                    *(undefined2 *)(undefined4 *)&DAT_1628_0b66) <= (long)param_1)) {
    puVar1 = *(undefined2 **)param_2;
    uVar4 = *(uint *)((int)param_2 + 2);
    iVar2 = FUN_1078_031e(param_1,0x42);
    *(int *)(param_2 + 1) = iVar2;
    *param_2 = 0xffff;
    if ((int)param_2[1] == 0) {
      *(undefined2 *)(param_2 + 1) = 0xffff;
      *(undefined2 **)param_2 = puVar1;
      *(uint *)((int)param_2 + 2) = uVar4;
LAB_10c0_0224:
      param_1 = param_2[2];
      *(undefined2 *)*(undefined4 *)0x2a94 = 0xff94;
    }
    else {
      *(byte *)((int)param_2 + 7) = *(byte *)((int)param_2 + 7) & 0xef;
      if ((*(byte *)((int)param_2 + 6) & 0x3f) < 2) {
        *(byte *)((int)param_2 + 6) = *(byte *)((int)param_2 + 6) | 2;
      }
      uVar6 = GLOBALLOCK((undefined2 *)&DAT_1628_1078,(int)param_2[1],puVar7);
      *(int *)param_2 = (int)uVar6;
      *(undefined2 *)((int)param_2 + 2) = (int)((ulong)uVar6 >> 0x10);
      if (uVar4 != 0 || puVar1 != (undefined2 *)0x0) {
        FUN_1088_050a(param_2[2],(undefined2 *)(undefined2 *)*param_2,(uint)(*param_2 >> 0x10),
                      puVar1,uVar4);
        FUN_1130_0468((int)puVar1,uVar4);
      }
    }
  }
  else {
    piVar5 = FUN_1130_02c0(param_1,(int *)*param_2);
    iVar2 = (int)((ulong)piVar5 >> 0x10);
    if (iVar2 == 0 && (int *)piVar5 == (int *)0x0) {
      if (param_1 != 0) goto LAB_10c0_0224;
    }
    else {
      *(int **)param_2 = (int *)piVar5;
      *(int *)((int)param_2 + 2) = iVar2;
    }
  }
  if ((int)param_2[1] == 0) {
    if ((param_1._2_2_ | (uint)param_1) != 0) {
      *(undefined2 *)*(undefined4 *)0x2a94 = 0xff94;
      param_1 = (ulong)(param_1._2_2_ | (uint)param_1);
      goto LAB_10c0_042f;
    }
  }
  *(long *)&DAT_1628_0b40 = *(long *)&DAT_1628_0b40 + (param_1 - param_2[2]);
  param_2[2] = param_1;
LAB_10c0_042f:
  return (uint)CONCAT31((int3)(param_1 >> 8),*(int *)*(undefined4 *)0x2a94 == 0);
}


