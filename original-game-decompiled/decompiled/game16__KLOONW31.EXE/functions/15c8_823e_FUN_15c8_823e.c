
/* ==== FUN_15c8_823e @ 15c8:823e ==== 
 * signature: undefined4 __stdcall16far FUN_15c8_823e(int * param_1, undefined4 param_2)
 * body: 15c8:823e-15c8:8282;15c8:8284-15c8:8296;15c8:8298-15c8:82da;15c8:82dc-15c8:8342;15c8:8344-15c8:83fc;15c8:83fe-15c8:8459
 */

undefined4 __stdcall16far FUN_15c8_823e(int *param_1,undefined4 param_2)

{
  ulong *puVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  uint *puVar8;
  undefined4 uVar9;
  undefined1 uVar10;
  undefined4 local_2c;
  int local_28 [10];
  uint *local_14;
  int local_12;
  int local_e;
  int local_c [2];
  int local_8;
  ulong *local_6;
  
  iVar4 = 0;
  iVar6 = 0;
  local_e = 0;
  iVar2 = FUN_1010_0052(param_2);
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  piVar5 = (int *)param_1;
  if (piVar5[1] != 0) {
LAB_15c8_8275:
    iVar6 = 0xbbb;
    goto LAB_15c8_8278;
  }
  uVar10 = (undefined1)((uint)unaff_SS >> 8);
  local_8 = iVar4;
  if (*param_1 == 0x71) {
    if ((piVar5[2] == 0x241) && (piVar5[3] == 0)) {
      uVar3 = FUN_1040_09ec((uint *)CONCAT13(uVar10,CONCAT12((char)unaff_SS,local_c)),param_2);
      if ((char)uVar3 != '\0') {
        uVar9 = FUN_1610_a3f6(1,(undefined4 *)*(undefined4 *)(iVar2 + 0x14));
        iVar2 = (int)((ulong)uVar9 >> 0x10);
        piVar5[4] = (int)uVar9;
        piVar5[5] = iVar2;
        if (iVar2 == 0 && piVar5[4] == 0) goto LAB_15c8_8425;
        puVar1 = (ulong *)piVar5[4];
        iVar2 = piVar5[5];
        local_2c = (ulong *)CONCAT22(iVar2,puVar1);
        local_8 = iVar2;
        local_6 = (ulong *)FUN_1068_03d0((ulong *)CONCAT22(iVar2,puVar1));
        FUN_1078_02d4(1,(long)local_6 + 1,puVar1,iVar2);
        *(undefined1 *)((int)*local_2c + (int)(ulong *)local_6) = 0;
        goto LAB_15c8_8430;
      }
      if (*(int *)0x4656 == 0x1f6) {
        *(undefined2 *)0x4656 = 0;
        puVar8 = FUN_1068_05e8(3,1);
        piVar5[4] = (int)(uint *)puVar8;
        piVar5[5] = (int)((ulong)puVar8 >> 0x10);
        goto LAB_15c8_843c;
      }
LAB_15c8_82d6:
      iVar6 = 2;
    }
    else {
LAB_15c8_8292:
      iVar6 = 0xbbc;
    }
LAB_15c8_8278:
    local_e = -0x7ffc;
  }
  else {
    if (*param_1 != 0x240) goto LAB_15c8_8275;
    if ((piVar5[2] != 0x2aa) || (piVar5[3] != 0)) goto LAB_15c8_8292;
    uVar3 = FUN_1040_09ec((uint *)CONCAT13(uVar10,CONCAT12((char)unaff_SS,local_c)),param_2);
    if ((char)uVar3 == '\0') goto LAB_15c8_82d6;
    (piVar5 + 4)[0] = 0;
    (piVar5 + 4)[1] = 0;
    local_6 = (ulong *)*(undefined4 *)(iVar2 + 0x10);
    FUN_10a8_16c8(local_28,unaff_SS,(ulong *)local_6,(int)((ulong)local_6 >> 0x10));
    FUN_10a0_1988();
    iVar2 = *(int *)((int)*local_6 + 0x3c);
    FUN_10a8_0038((ulong *)local_6,(int)((ulong)local_6 >> 0x10),CONCAT13(iVar2 >> 0xf,(int3)iVar2),
                  0);
    FUN_10a0_1988();
    puVar8 = FUN_1378_2bae((long *)(ulong *)local_6,(int)((ulong)local_6 >> 0x10));
    local_12 = (int)((ulong)puVar8 >> 0x10);
    local_14 = (uint *)puVar8;
    if (local_12 == 0 && local_14 == (uint *)0x0) {
LAB_15c8_83fe:
      piVar5[4] = (int)local_14;
      piVar5[5] = local_12;
    }
    else {
      if ((piVar5[2] != 0x2aa) || (piVar5[3] != 0)) goto LAB_15c8_83fe;
      uVar9 = FUN_1610_a3f6(1,(undefined4 *)puVar8);
      piVar5[4] = (int)uVar9;
      piVar5[5] = (int)((ulong)uVar9 >> 0x10);
      FUN_15d0_964e((long *)&local_14,unaff_SS);
    }
    FUN_10a8_1672(local_28,unaff_SS,(ulong *)local_6,(int)((ulong)local_6 >> 0x10));
    if (*(long *)(piVar5 + 4) == 0) {
LAB_15c8_8425:
      iVar6 = 2;
      local_e = -0x7ffc;
    }
LAB_15c8_8430:
    FUN_1040_0814(local_c[0],param_2);
  }
LAB_15c8_843c:
  if (local_e != 0 || iVar6 != 0) {
    (piVar5 + 4)[0] = 0;
    (piVar5 + 4)[1] = 0;
  }
  return CONCAT22(local_e,iVar6);
}


