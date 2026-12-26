
/* ==== FUN_15c8_43cc @ 15c8:43cc ==== 
 * signature: undefined __stdcall16far FUN_15c8_43cc(long * param_1, int * param_2)
 * body: 15c8:43cc-15c8:44c4;15c8:44c6-15c8:46ae;15c8:46b0-15c8:472a;15c8:472c-15c8:4846;15c8:4848-15c8:486a
 */

void __stdcall16far FUN_15c8_43cc(long *param_1,int *param_2)

{
  int *piVar1;
  undefined2 *puVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  int unaff_SS;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  undefined4 uVar11;
  long lVar12;
  undefined4 *puVar13;
  undefined4 local_20;
  int local_1c;
  int iStack_1a;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  char local_7;
  undefined4 local_6;
  
  local_1c = 0;
  iStack_1a = 0;
  local_7 = '\0';
  local_10 = (long *)0x0;
  local_c = (long *)0x0;
  local_14 = (int *)0x0;
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  piVar5 = (int *)param_2;
  piVar1 = (int *)*param_2;
  local_18._2_2_ = piVar5[1];
  cVar3 = FUN_15c0_eda2((int *)CONCAT22(local_18._2_2_,piVar1));
  if (cVar3 == '\0') {
    local_6 = CONCAT22(local_6._2_2_,(int)local_6);
    if (*(long *)(piVar1 + 0xe) == 0) {
      lVar8 = FUN_10d0_01f2(param_1);
      local_6 = CONCAT22(local_6._2_2_,(int)local_6);
      if ((-1 < lVar8) &&
         ((((int)((ulong)lVar8 >> 0x10) != 0 ||
           (local_6 = CONCAT22(local_6._2_2_,(int)local_6), 0x4c1 < (uint)lVar8)) &&
          (local_6 = FUN_1080_0adc(*(long *)(piVar1 + 2),0x63757074,param_1), local_6 != -1)))) {
        uVar9 = FUN_1080_0c04(local_6,param_1);
        if (((int)(uVar9 >> 0x10) != 0) || ((int)uVar9 != 0)) {
          plVar10 = FUN_1410_067c(1,*(long *)(piVar1 + 2),0x63757074,param_1);
          iVar4 = (int)((ulong)plVar10 >> 0x10);
          piVar1[0xe] = (int)(long *)plVar10;
          piVar1[0xf] = iVar4;
          if (iVar4 == 0 && piVar1[0xe] == 0) {
            *(undefined2 *)0x4656 = 0xff94;
          }
          else {
            uVar11 = FUN_1068_03d0(*(undefined4 *)(piVar1 + 0xe));
            iStack_1a = (int)((ulong)uVar11 >> 0x10);
            local_1c = (int)uVar11;
            if (iStack_1a == 0 && local_1c == 0) {
              FUN_1058_0774(*(long **)(piVar1 + 0xe));
              (piVar1 + 0xe)[0] = 0;
              (piVar1 + 0xe)[1] = 0;
            }
          }
        }
      }
    }
    lVar12 = FUN_10d0_01f2(param_1);
    lVar8 = local_6;
    if ((lVar12 < 0) || (((int)((ulong)lVar12 >> 0x10) == 0 && ((uint)lVar12 < 0x4c7)))) {
      local_7 = '\x01';
    }
    else {
      local_20 = (int *)CONCAT22(DAT_1628_1c1c,(int *)0x4656);
      if ((*(int *)0x4656 == 0) && (*(long *)(piVar1 + 8) == 0)) {
        lVar8 = FUN_1080_0adc(*(long *)(piVar1 + 2),0x736e6448,param_1);
        if (lVar8 != -1) {
          local_6 = lVar8;
          uVar9 = FUN_1080_0c04(lVar8,param_1);
          if (((int)(uVar9 >> 0x10) != 0) || (lVar8 = local_6, (int)uVar9 != 0)) {
            plVar10 = FUN_1410_067c(1,*(long *)(piVar1 + 2),0x736e6448,param_1);
            iVar4 = (int)((ulong)plVar10 >> 0x10);
            piVar1[8] = (int)(long *)plVar10;
            piVar1[9] = iVar4;
            if (iVar4 == 0 && piVar1[8] == 0) {
              *local_20 = -0x6c;
            }
            else {
              uVar11 = FUN_1068_03d0(*(undefined4 *)(piVar1 + 8));
              iStack_1a = (int)((ulong)uVar11 >> 0x10);
              local_1c = (int)uVar11;
              if ((*(long *)(piVar1 + 8) != 0) && (iStack_1a == 0 && local_1c == 0)) {
                FUN_1058_0774(*(long **)(piVar1 + 8));
                (piVar1 + 8)[0] = 0;
                (piVar1 + 8)[1] = 0;
              }
            }
            lVar8 = local_6;
            if (*(long *)(piVar1 + 8) != 0) {
              FUN_1010_03d6((int *)((int)&local_6 + 2),unaff_SS,*(undefined2 **)(piVar1 + 8));
              FUN_15c8_4018((undefined2 *)(undefined2 *)**(undefined4 **)(piVar1 + 8),
                            (int)((ulong)**(undefined4 **)(piVar1 + 8) >> 0x10));
              FUN_1010_0404();
              lVar8 = local_6;
            }
          }
        }
      }
      if ((*local_20 == 0) && (*(long *)(piVar1 + 0xc) == 0)) {
        local_6 = lVar8;
        lVar8 = FUN_1080_0adc(*(long *)(piVar1 + 2),0x736e6453,param_1);
        if (lVar8 != -1) {
          local_6 = lVar8;
          uVar9 = FUN_1080_0c04(lVar8,param_1);
          if (((int)(uVar9 >> 0x10) != 0) || (lVar8 = local_6, (int)uVar9 != 0)) {
            plVar10 = FUN_1410_067c(1,*(long *)(piVar1 + 2),0x736e6453,param_1);
            iVar4 = (int)((ulong)plVar10 >> 0x10);
            piVar1[0xc] = (int)(long *)plVar10;
            piVar1[0xd] = iVar4;
            if (iVar4 == 0 && piVar1[0xc] == 0) {
              *local_20 = -0x6c;
            }
            else {
              uVar11 = FUN_1068_03d0(*(undefined4 *)(piVar1 + 0xc));
              iStack_1a = (int)((ulong)uVar11 >> 0x10);
              local_1c = (int)uVar11;
              if ((*(long *)(piVar1 + 0xc) != 0) && (iStack_1a == 0 && local_1c == 0)) {
                FUN_1058_0774(*(long **)(piVar1 + 0xc));
                (piVar1 + 0xc)[0] = 0;
                (piVar1 + 0xc)[1] = 0;
              }
            }
            lVar8 = local_6;
            if (*(long *)(piVar1 + 0xc) != 0) {
              FUN_1010_03d6((int *)((int)&local_6 + 2),unaff_SS,*(undefined2 **)(piVar1 + 0xc));
              FUN_1010_03d6((int *)&local_6,unaff_SS,*(undefined2 **)(piVar1 + 8));
              FUN_15c8_3fd0(**(undefined4 **)(piVar1 + 8),
                            (undefined2 *)**(undefined4 **)(piVar1 + 0xc),
                            CONCAT22(iStack_1a,local_1c));
              FUN_1010_0404();
              FUN_1010_0404();
              lVar8 = local_6;
            }
          }
        }
      }
    }
    local_20 = (int *)CONCAT22(DAT_1628_1c1c,(undefined2 *)0x4656);
    if (*(int *)0x4656 == 0) {
      if (*(long *)(piVar1 + 8) == 0) {
        local_10 = (long *)CONCAT22(local_18._2_2_,piVar1 + 8);
        local_7 = '\x01';
      }
      if (*(long *)(piVar1 + 0xc) == 0) {
        local_c = (long *)CONCAT22(local_18._2_2_,piVar1 + 0xc);
        local_7 = '\x01';
      }
      if (*(long *)(piVar1 + 0xe) == 0) {
        local_14 = (int *)CONCAT22(local_18._2_2_,piVar1 + 0xe);
      }
      local_6 = lVar8;
      if (local_7 != '\0') {
        iVar4 = FUN_15c8_14bc(0x736e6420,param_2);
        if (iVar4 != 0) {
          puVar6 = (undefined4 *)piVar5[0xd];
          local_6._2_2_ = piVar5[0xe];
          iVar4 = FUN_1608_d086(local_c,local_10,puVar6,local_6._2_2_);
          if (iVar4 != 0) {
            local_7 = '\0';
          }
          puVar2 = (undefined2 *)((int)*puVar6 + 8);
          (*(code *)*puVar2)((uint *)&UINT_1628_1608,puVar6,local_6._2_2_);
        }
      }
      if (local_7 != '\0') {
        local_18 = (undefined4 *)0x0;
        puVar13 = FUN_1600_a66a(param_1,(undefined4 *)0x0,(long *)CONCAT22(unaff_SS,&local_18),
                                *(undefined4 *)(piVar5 + 2));
        local_6._2_2_ = (int)((ulong)puVar13 >> 0x10);
        puVar6 = (undefined4 *)puVar13;
        if (local_6._2_2_ == 0 && puVar6 == (undefined4 *)0x0) {
          puVar13 = (undefined4 *)
                    FUN_1600_bb1e((char *)0x0,(undefined4 *)local_14,local_c,local_10,local_18);
          local_6._2_2_ = (int)((ulong)puVar13 >> 0x10);
          puVar6 = (undefined4 *)puVar13;
        }
        if (local_6._2_2_ != 0 || puVar6 != (undefined4 *)0x0) {
          if ((puVar6 == (undefined4 *)0x2) && (local_6._2_2_ == -0x7ffc)) {
            *local_20 = 0xff94;
          }
          else {
            *local_20 = 0xffce;
          }
        }
        if (local_18 != (undefined4 *)0x0) {
          puVar2 = (undefined2 *)((int)*local_18 + 8);
          (*(code *)*puVar2)((uint *)&UINT_1628_1600,(undefined4 *)local_18,
                             (int)((ulong)local_18 >> 0x10));
        }
      }
    }
  }
  return;
}


