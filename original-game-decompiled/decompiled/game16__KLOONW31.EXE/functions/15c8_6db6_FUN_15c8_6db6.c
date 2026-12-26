
/* ==== FUN_15c8_6db6 @ 15c8:6db6 ==== 
 * signature: undefined4 __stdcall16far FUN_15c8_6db6(int * param_1, undefined4 param_2)
 * body: 15c8:6db6-15c8:6dfa;15c8:6dfc-15c8:6e0e;15c8:6e10-15c8:6e52;15c8:6e54-15c8:6ed0;15c8:6ed2-15c8:6f6e
 */

undefined4 __stdcall16far FUN_15c8_6db6(int *param_1,undefined4 param_2)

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
  undefined1 uVar9;
  undefined4 local_14;
  int local_10 [2];
  int local_c;
  int local_8;
  undefined4 local_6;
  
  uVar3 = 0;
  iVar6 = 0;
  local_c = 0;
  iVar2 = FUN_1010_0052(param_2);
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  piVar5 = (int *)param_1;
  if (piVar5[1] == 0) {
    uVar9 = (undefined1)((uint)unaff_SS >> 8);
    local_6._2_2_ = uVar3;
    if (*param_1 == 0x71) {
      if ((piVar5[2] == 0x241) && (piVar5[3] == 0)) {
        uVar3 = FUN_1040_09ec((uint *)CONCAT13(uVar9,CONCAT12((char)unaff_SS,local_10)),param_2);
        if ((char)uVar3 != '\0') {
          puVar8 = FUN_1098_0000(1,(undefined4 *)*(undefined4 *)(iVar2 + 0x38));
          iVar2 = (int)((ulong)puVar8 >> 0x10);
          piVar5[4] = (int)(uint *)puVar8;
          piVar5[5] = iVar2;
          if (iVar2 == 0 && piVar5[4] == 0) {
            iVar6 = 2;
            local_c = -0x7ffc;
          }
          else {
            puVar1 = (ulong *)piVar5[4];
            iVar2 = piVar5[5];
            local_14 = (ulong *)CONCAT22(iVar2,puVar1);
            local_8 = iVar2;
            local_6 = FUN_1068_03d0((ulong *)CONCAT22(iVar2,puVar1));
            FUN_1078_02d4(1,local_6 + 1,puVar1,iVar2);
            *(undefined1 *)((int)*local_14 + (int)local_6) = 0;
          }
          FUN_1040_0814(local_10[0],param_2);
          goto LAB_15c8_6f48;
        }
        if (*(int *)0x4656 == 0x1f6) {
          *(undefined2 *)0x4656 = 0;
          puVar8 = FUN_1068_05e8(3,1);
          piVar5[4] = (int)(uint *)puVar8;
          piVar5[5] = (int)((ulong)puVar8 >> 0x10);
          goto LAB_15c8_6f48;
        }
        goto LAB_15c8_6e4e;
      }
LAB_15c8_6e0a:
      iVar6 = 0xbbc;
    }
    else {
      if (*param_1 != 0x23f) goto LAB_15c8_6ded;
      iVar4 = piVar5[3];
      if ((iVar4 != 0) || ((piVar5[2] != 0x244 && (piVar5[2] != 0x249)))) goto LAB_15c8_6e0a;
      uVar3 = FUN_1040_09ec((uint *)CONCAT13(uVar9,CONCAT12((char)unaff_SS,local_10)),param_2);
      if ((char)uVar3 != '\0') {
        iVar6 = FUN_15c8_6b90((int)*(undefined4 *)(piVar5 + 2),
                              (int)((ulong)*(undefined4 *)(piVar5 + 2) >> 0x10),
                              (long *)CONCAT13((char)((ulong)param_1 >> 0x18),
                                               CONCAT12((char)((ulong)param_1 >> 0x10),piVar5 + 4)),
                              iVar2,local_6._2_2_);
        local_c = iVar4;
        FUN_1040_0814(local_10[0],param_2);
        if (local_c == 0 && iVar6 == 0) {
          (piVar5 + 6)[0] = 1;
          (piVar5 + 6)[1] = 0;
          (piVar5 + 8)[0] = 0;
          (piVar5 + 8)[1] = 0;
        }
        goto LAB_15c8_6f48;
      }
LAB_15c8_6e4e:
      iVar6 = 2;
    }
  }
  else {
LAB_15c8_6ded:
    iVar6 = 0xbbb;
  }
  local_c = -0x7ffc;
LAB_15c8_6f48:
  if (local_c != 0 || iVar6 != 0) {
    (piVar5 + 4)[0] = 0;
    (piVar5 + 4)[1] = 0;
    (piVar5 + 6)[0] = 0;
    (piVar5 + 6)[1] = 0;
    (piVar5 + 8)[0] = 0;
    (piVar5 + 8)[1] = 0;
  }
  return CONCAT22(local_c,iVar6);
}


