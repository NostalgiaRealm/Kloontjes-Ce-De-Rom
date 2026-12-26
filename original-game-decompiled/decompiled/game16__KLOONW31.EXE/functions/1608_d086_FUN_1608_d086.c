
/* ==== FUN_1608_d086 @ 1608:d086 ==== 
 * signature: int __stdcall16far FUN_1608_d086(long * param_1, long * param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1608:d086-1608:d347
 */

int __stdcall16far FUN_1608_d086(long *param_1,long *param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  long *plVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  uint *puVar12;
  undefined4 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined4 local_e;
  ulong *local_a;
  undefined4 *local_6;
  
  iVar8 = 0;
  puVar12 = FUN_1068_05e8(3,0x164);
  iVar2 = (int)((ulong)puVar12 >> 0x10);
  uVar9 = (undefined2)((ulong)param_2 >> 0x10);
  *(uint **)param_2 = (uint *)puVar12;
  *(int *)((int)(long *)param_2 + 2) = iVar2;
  if (iVar2 != 0 || (int)*param_2 != 0) {
    uVar14 = 0x10;
    uVar13 = FUN_1010_03d6((int *)0x0,0,(undefined2 *)*param_2);
    uVar5 = (uint)((ulong)uVar13 >> 0x10);
    local_6 = *(undefined4 **)*param_2;
    puVar1 = (undefined2 *)((int)*param_3 + 0xc);
    uVar3 = (*(code *)*puVar1)((char *)s_iTime_1628_100d + 3,param_3,param_4,0,0,1,0);
    uVar5 = uVar5 | uVar3;
    plVar6 = (long *)param_1;
    uVar10 = (undefined2)((ulong)param_1 >> 0x10);
    if (uVar5 == 0) {
      puVar4 = FUN_1608_c310(local_6,param_3,param_4);
      if (uVar5 == 0 && puVar4 == (undefined1 *)0x0) {
        uVar14 = 0x68;
        puVar12 = FUN_1068_05e8(1,((undefined4 *)local_6)[1]);
        iVar2 = (int)((ulong)puVar12 >> 0x10);
        *(uint **)param_1 = (uint *)puVar12;
        *(int *)((int)plVar6 + 2) = iVar2;
        if (iVar2 != 0 || (int)*param_1 != 0) {
          uVar14 = 0x10;
          FUN_1010_03d6((int *)0x0,0,(undefined2 *)*param_1);
          uVar11 = (undefined2)((ulong)local_6 >> 0x10);
          local_a = (ulong *)((undefined4 *)local_6)[1];
          puVar1 = (undefined2 *)((int)*param_3 + 0x14);
          (*(code *)*puVar1)((char *)s_iTime_1628_100d + 3,param_3,param_4,*(undefined4 *)*param_1,
                             (ulong *)local_a,(char)*(undefined2 *)((int)(undefined4 *)local_6 + 6),
                             &local_e);
          if (((long)local_e < 0) ||
             (((local_e._2_2_ < 1 && ((int)local_e == 0)) || ((long)local_a < (long)local_e)))) {
            iVar8 = 0;
          }
          else {
            iVar8 = 1;
          }
          if (iVar8 != 0) {
            if ((long)local_e < (long)local_a) {
              uVar11 = (undefined2)((ulong)local_6 >> 0x10);
              puVar7 = (undefined4 *)local_6;
              puVar7[1] = local_e;
              puVar7[10] = (long)local_e / (long)puVar7[0x14];
              uVar14 = (undefined1)(local_e >> 0x10);
              uVar15 = (undefined1)(local_e >> 0x18);
              if ((long)local_e < (long)puVar7[2]) {
                *(int *)(puVar7 + 2) = (int)local_e;
                *(int *)((int)puVar7 + 10) = local_e._2_2_;
                puVar7[3] = CONCAT13(uVar15,CONCAT12(uVar14,*(undefined2 *)(puVar7 + 2))) /
                            (long)puVar7[0x14];
              }
              if ((long)local_e < (long)puVar7[4]) {
                puVar7[4] = 0;
                puVar7[5] = 0;
                puVar7[6] = 0;
                puVar7[7] = 0;
              }
              if ((long)local_e < (long)puVar7[6]) {
                *(int *)(puVar7 + 6) = (int)local_e;
                *(int *)((int)puVar7 + 0x1a) = local_e._2_2_;
                puVar7[7] = CONCAT13(uVar15,CONCAT12(uVar14,*(undefined2 *)(puVar7 + 6))) /
                            (long)puVar7[0x14];
              }
              if ((long)local_e < (long)puVar7[8]) {
                *(int *)(puVar7 + 8) = (int)local_e;
                *(int *)((int)puVar7 + 0x22) = local_e._2_2_;
                puVar7[9] = CONCAT13(uVar15,CONCAT12(uVar14,*(undefined2 *)(puVar7 + 8))) /
                            (long)puVar7[0x14];
              }
              FUN_1010_0404();
              local_a = FUN_1078_02d4(1,local_e,(ulong *)(ulong *)*param_1,
                                      (int)((ulong)*param_1 >> 0x10));
              iVar2 = (int)((ulong)local_a >> 0x10);
              if (iVar2 != 0 || (ulong *)local_a != (ulong *)0x0) {
                *(ulong **)param_1 = (ulong *)local_a;
                *(int *)((int)plVar6 + 2) = iVar2;
              }
              FUN_1010_03d6((int *)0x0,0,(undefined2 *)*param_1);
            }
            uVar11 = (undefined2)((ulong)local_6 >> 0x10);
            if (((undefined4 *)local_6)[0x11] == 0x10) {
              FUN_15c0_8710((long)((undefined4 *)local_6)[1] / 2,*(undefined2 **)*param_1);
            }
            uVar14 = 0x10;
            FUN_1010_0404();
          }
        }
      }
      puVar1 = (undefined2 *)((int)*param_3 + 0x10);
      (*(code *)*puVar1)(uVar14,param_3,param_4);
    }
    FUN_1010_0404();
    if (iVar8 == 0) {
      if (*param_2 != 0) {
        FUN_1068_03a2(1,(long *)param_2,uVar9);
      }
      if (*param_1 != 0) {
        FUN_1068_03a2(1,plVar6,uVar10);
      }
    }
  }
  return iVar8;
}


