
/* ==== FUN_15c8_7c1c @ 15c8:7c1c ==== 
 * signature: undefined __stdcall16far FUN_15c8_7c1c(undefined4 * param_1)
 * body: 15c8:7c1c-15c8:7e08
 */

void __stdcall16far FUN_15c8_7c1c(undefined4 *param_1)

{
  ulong *puVar1;
  long *plVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 uVar9;
  undefined4 uVar10;
  uint *puVar11;
  undefined4 local_14;
  int local_10;
  undefined2 uStack_e;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  local_c = 0;
  local_6 = *param_1;
  cVar3 = FUN_1608_43da((int)*(char *)((int)local_6 + 0xe));
  iVar7 = local_c;
  if (cVar3 != '\0') {
    uVar9 = FUN_15c0_e26a((int)((undefined4 *)param_1)[1]);
    uVar8 = (undefined2)((ulong)local_6 >> 0x10);
    *(undefined4 *)((int)local_6 + 0x10) = 0;
    uStack_e = (int)((ulong)uVar9 >> 0x10);
    uVar10 = FUN_1018_03ac(*(undefined4 *)((int)local_6 + 0x14));
    uVar5 = (uint)uVar10 + 0x5c;
    uVar6 = (ulong)uVar5;
    iVar7 = (int)((ulong)uVar10 >> 0x10) + (uint)(0xffa3 < (uint)uVar10);
    local_a = CONCAT22(iVar7,uVar5);
    _local_10 = CONCAT22(uStack_e,(int)uVar9);
    if (0x3fb < *(int *)((int)uVar9 + 8)) {
      plVar2 = *(long **)*(undefined4 *)((int)local_6 + 0x14);
      uVar8 = (undefined2)((ulong)plVar2 >> 0x10);
      uVar6 = ((long *)plVar2)[1] + ((long *)plVar2)[2] + *plVar2;
      local_a._2_2_ = (int)(uVar6 >> 0x10);
      iVar7 = local_a._2_2_;
      local_a = uVar6;
    }
    uVar8 = FUN_1168_0000(0x11,CONCAT22(iVar7,(int)uVar6));
    if ((char)uVar8 != '\0') {
      FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_14));
      FUN_1608_6fbe((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
      FUN_10a0_1988();
      puVar11 = FUN_1160_0c7a((undefined4 *)
                              CONCAT22(local_6._2_2_,(undefined4 *)((int)local_6 + 0x26)),
                              (undefined4 *)
                              CONCAT22(local_6._2_2_,(undefined4 *)((int)local_6 + 0x26)));
      uVar8 = (undefined2)((ulong)local_6 >> 0x10);
      *(undefined2 *)((int)local_6 + 0x10) = (uint *)puVar11;
      *(undefined2 *)((int)local_6 + 0x12) = (int)((ulong)puVar11 >> 0x10);
      FUN_10a0_1988();
      uVar8 = (undefined2)((ulong)local_6 >> 0x10);
      if (*(long *)((int)local_6 + 0x10) != 0) {
        bVar4 = FUN_1050_1830(2,(long)(int)*(char *)((int)local_6 + 0x31));
        if (bVar4) {
          *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)local_6 + 0x10) + 0x48) = 0xffff;
        }
        FUN_15c8_7aae((undefined4 *)CONCAT22(local_6._2_2_,(undefined4 *)((int)local_6 + 0x10)),
                      (long *)CONCAT22(local_6._2_2_,(long *)((int)local_6 + 0x14)));
        iVar7 = *(int *)0x4656;
        if (iVar7 == 0) {
          uVar8 = (undefined2)((ulong)local_6 >> 0x10);
          iVar7 = (int)local_6;
          *(undefined4 *)(iVar7 + 0x14) =
               *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)(iVar7 + 0x10) + 0x3e);
          *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar7 + 0x10) + 0x3a) =
               *(undefined2 *)(iVar7 + 0x1c);
          *(byte *)(iVar7 + 0xd) = *(byte *)(iVar7 + 0xd) | 8;
          uVar8 = (undefined2)((ulong)_local_10 >> 0x10);
          if (0x45a < *(int *)((int)_local_10 + 8)) {
            FUN_1158_0842(((undefined4 *)param_1)[1],
                          (undefined4 *)*(undefined4 *)((int)_local_10 + 10));
          }
          puVar1 = (ulong *)*(undefined4 *)((int)local_6 + 0x10);
          FUN_1150_1094((ulong *)puVar1,(int)((ulong)puVar1 >> 0x10));
          FUN_1150_0b7e('\x01',local_6);
          FUN_1608_6fbe((int)local_14,(uint *)((ulong)local_14 >> 0x10));
          iVar7 = local_c;
        }
        goto LAB_15c8_7dc7;
      }
    }
    iVar7 = -0x6c;
  }
LAB_15c8_7dc7:
  if (iVar7 != 0) {
    uVar8 = (undefined2)((ulong)local_6 >> 0x10);
    if (*(long *)((int)local_6 + 0x10) != 0) {
      FUN_11d8_00fc((long *)*(undefined4 *)((int)local_6 + 0x10));
      *(undefined4 *)((int)local_6 + 0x10) = 0;
    }
    FUN_15d0_964e((long *)((int)local_6 + 0x14),(int)((ulong)local_6 >> 0x10));
    *(int *)0x4656 = iVar7;
  }
  return;
}


