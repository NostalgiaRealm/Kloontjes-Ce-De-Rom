
/* ==== FUN_1610_0000 @ 1610:0000 ==== 
 * signature: undefined __stdcall16far FUN_1610_0000(uint param_1, undefined2 * param_2, ulong * param_3, undefined2 param_4)
 * body: 1610:0000-1610:02fe;1610:0300-1610:040b
 */

void __stdcall16far
FUN_1610_0000(uint param_1,undefined2 *param_2,ulong *param_3,undefined2 param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  undefined4 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  long local_1e;
  long *local_1a;
  long *local_16;
  undefined4 local_12;
  undefined4 local_e;
  ulong *local_a;
  undefined4 local_6;
  
                    /* Segment:    195
                       Offset:     00232f00
                       Length:     fe41
                       Min Alloc:  fe42
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if ((*(long *)((int)*param_3 + 0x3e) != 0) &&
     (*(long *)*(undefined4 *)((int)*param_3 + 0x3e) != 0)) {
    uVar12 = (undefined1)param_4;
    uVar13 = (undefined1)((uint)param_4 >> 8);
    FUN_10a0_03e6(1,(int *)CONCAT13(uVar13,CONCAT12(uVar12,param_3)));
    FUN_10a0_01d2((undefined1 *)0x0,1,(undefined4 *)CONCAT13(uVar13,CONCAT12(uVar12,param_3)));
    FUN_1160_001c((long **)CONCAT22(unaff_SS,&local_1a),(long **)CONCAT22(unaff_SS,&local_16),
                  (int *)CONCAT13(uVar13,CONCAT12(uVar12,param_3)));
    FUN_10a8_0b44((undefined *)0x88a,0x1350,0,(long *)CONCAT13(uVar13,CONCAT12(uVar12,param_3)));
    uVar11 = FUN_1090_053a(param_3,param_4);
    if ((int)((ulong)uVar11 >> 0x10) != 0 || (int)uVar11 != 0) {
      iVar7 = FUN_11e0_0498(*(int *)((int)*param_3 + 0x20),param_3,param_4);
      if (iVar7 != DAT_1628_0636) {
        FUN_1160_1078(param_3,param_4,(int *)CONCAT22(unaff_SS,&local_6),
                      (int *)CONCAT13((char)((uint)unaff_SS >> 8),
                                      CONCAT12((char)unaff_SS,(int)&local_6 + 2)),
                      (undefined2 *)CONCAT22(unaff_SS,&local_12),*(int *)((int)*param_3 + 0x20));
        local_12 = local_12 & 0xffff0000;
        FUN_10a8_0f86((ulong *)CONCAT22(param_4,param_3),0,(int *)CONCAT22(unaff_SS,&local_12),1);
      }
    }
    if ((*(int *)((int)*param_3 + 0x3c) < 0) || (32000 < *(int *)((int)*param_3 + 0x3c))) {
      puVar5 = (ulong *)*(undefined4 *)((int)*param_3 + 0x3e);
      FUN_10c0_00f4(32000,(ulong *)puVar5,(int)((ulong)puVar5 >> 0x10));
      *(undefined2 *)((int)*param_3 + 0x3c) = 32000;
    }
    if ((*(int *)((int)*param_3 + 0x20) < 0) ||
       (uVar10 = (undefined2)(*param_3 >> 0x10), iVar7 = (int)*param_3,
       *(int *)(iVar7 + 0x3c) < *(int *)(iVar7 + 0x20))) {
      uVar10 = (undefined2)(*param_3 >> 0x10);
      iVar7 = (int)*param_3;
      *(undefined2 *)(iVar7 + 0x20) = *(undefined2 *)(iVar7 + 0x3c);
    }
    if ((*(int *)((int)*param_3 + 0x22) < 0) ||
       (uVar10 = (undefined2)(*param_3 >> 0x10), iVar7 = (int)*param_3,
       *(int *)(iVar7 + 0x3c) < *(int *)(iVar7 + 0x22))) {
      uVar10 = (undefined2)(*param_3 >> 0x10);
      iVar7 = (int)*param_3;
      *(undefined2 *)(iVar7 + 0x22) = *(undefined2 *)(iVar7 + 0x3c);
    }
    uVar10 = (undefined2)(*param_3 >> 0x10);
    iVar9 = (int)*param_3;
    uVar2 = *(uint *)(iVar9 + 0x20);
    local_6 = (ulong)(int)uVar2;
    uVar3 = *(uint *)(iVar9 + 0x22);
    local_e = (long)(int)uVar3;
    uVar8 = (uVar2 - uVar3) + param_1;
    iVar7 = ((((int)uVar2 >> 0xf) - ((int)uVar3 >> 0xf)) - (uint)(uVar2 < uVar3)) +
            ((int)param_1 >> 0xf) + (uint)CARRY2(uVar2 - uVar3,param_1);
    local_12 = CONCAT22(iVar7,uVar8);
    uVar4 = *(uint *)(iVar9 + 0x3c);
    local_1e = (long)(int)uVar4;
    iVar7 = iVar7 + ((int)uVar4 >> 0xf) + (uint)CARRY2(uVar8,uVar4);
    if ((-1 < iVar7) && ((0 < iVar7 || (32000 < uVar8 + uVar4)))) {
      local_12 = 32000 - local_1e;
      param_1 = ((int)local_12 - uVar2) + uVar3;
    }
    if (0 < (long)local_12) {
      puVar5 = (ulong *)*(undefined4 *)((int)*param_3 + 0x3e);
      FUN_10c0_00f4(local_1e + local_12,(ulong *)puVar5,(int)((ulong)puVar5 >> 0x10));
    }
    uVar10 = (undefined2)(*param_3 >> 0x10);
    iVar7 = (int)*param_3;
    puVar6 = (undefined4 *)*(undefined4 *)(iVar7 + 0x3e);
    local_a = (ulong *)*puVar6;
    uVar2 = *(uint *)((int)(undefined4 *)puVar6 + 2);
    FUN_1088_050a(*(int *)(iVar7 + 0x3c) - local_e,
                  (undefined2 *)((int)local_a + (uint)local_6 + param_1),uVar2,
                  (undefined2 *)((int)local_a + (uint)local_e),uVar2);
    FUN_1088_050a((long)(int)param_1,(undefined2 *)((int)local_a + (uint)local_6),
                  (uint)((ulong)local_a >> 0x10),(undefined2 *)param_2,
                  (uint)((ulong)param_2 >> 0x10));
    piVar1 = (int *)((int)*param_3 + 0x3c);
    *piVar1 = *piVar1 + (int)local_12;
    if ((long)local_12 < 0) {
      uVar10 = (undefined2)(*param_3 >> 0x10);
      iVar7 = (int)*param_3;
      puVar5 = (ulong *)*(undefined4 *)(iVar7 + 0x3e);
      FUN_10c0_00f4((long)*(int *)(iVar7 + 0x3c),(ulong *)puVar5,(int)((ulong)puVar5 >> 0x10));
    }
    local_a = (ulong *)FUN_1090_053a(param_3,param_4);
    if ((int)((ulong)local_a >> 0x10) != 0 || (ulong *)local_a != (ulong *)0x0) {
      if ((long)(local_e - local_6) < 1) {
        uVar11 = *(undefined4 *)*(undefined4 *)((int)*local_a + 0x10);
        if (**(int **)*(undefined4 *)((int)uVar11 + 4) < 1) {
          FUN_1378_2a28(param_1,(int)param_1 >> 0xf,local_6,(int *)local_a);
        }
        else {
          FUN_1160_0812((int *)0x0,1,(long)(int)param_1,1,local_6,local_a,
                        (undefined4 *)CONCAT13(uVar13,CONCAT12(uVar12,param_3)));
          uVar11 = *(undefined4 *)*(undefined4 *)((int)*local_a + 0x10);
          **(undefined2 **)*(undefined4 *)((int)uVar11 + 4) = 0;
        }
      }
      else {
        FUN_1160_0aa4(CONCAT22((local_e._2_2_ - (int)(local_6 >> 0x10)) -
                               (uint)((uint)local_e < (uint)local_6),(uint)local_e - (uint)local_6),
                      local_e,local_6,local_a,
                      (undefined4 *)CONCAT13(uVar13,CONCAT12(uVar12,param_3)));
        if (0 < (int)param_1) {
          FUN_1160_0812((int *)0x0,1,(long)(int)param_1,1,local_6,local_a,
                        (undefined4 *)CONCAT13(uVar13,CONCAT12(uVar12,param_3)));
        }
      }
    }
    FUN_1378_238a((int)local_12,(int)(local_12 >> 0x10),(int)local_e,(int)((ulong)local_e >> 0x10),
                  (int)local_6,(int)(local_6 >> 0x10),(undefined2 *)local_16);
    FUN_10a8_03c8(1,0,local_e,local_6,local_1a,local_16,
                  (ulong *)CONCAT13(uVar13,CONCAT12(uVar12,param_3)));
    FUN_1158_07fa((long *)CONCAT22(unaff_SS,&local_1a),(long *)&local_16,unaff_SS);
    *(undefined2 *)((int)*param_3 + 0x38) = 0;
    *(undefined4 *)((int)*param_3 + 0x34) = 0;
    piVar1 = (int *)((int)*param_3 + 0x20);
    *piVar1 = *piVar1 + param_1;
    uVar10 = (undefined2)(*param_3 >> 0x10);
    iVar7 = (int)*param_3;
    *(undefined2 *)(iVar7 + 0x22) = *(undefined2 *)(iVar7 + 0x20);
    FUN_10a8_0b44((undefined *)0x88a,0x1350,1,(long *)CONCAT13(uVar13,CONCAT12(uVar12,param_3)));
    FUN_10a0_01d2((undefined1 *)0x0,0,(undefined4 *)CONCAT13(uVar13,CONCAT12(uVar12,param_3)));
    FUN_10a0_03e6(0,(int *)CONCAT13(uVar13,CONCAT12(uVar12,param_3)));
  }
  return;
}


