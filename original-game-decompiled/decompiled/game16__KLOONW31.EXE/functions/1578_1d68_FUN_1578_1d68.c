
/* ==== FUN_1578_1d68 @ 1578:1d68 ==== 
 * signature: undefined4 __stdcall16far FUN_1578_1d68(int param_1, int param_2, int * param_3, uint param_4, int * param_5)
 * body: 1578:1d68-1578:218e
 */

undefined4 __stdcall16far
FUN_1578_1d68(int param_1,int param_2,int *param_3,uint param_4,int *param_5)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  int *piVar11;
  uint *puVar12;
  undefined4 local_12;
  undefined4 local_e;
  uint local_a;
  
  local_e = (int *)CONCAT22(param_4,param_3);
  uVar5 = param_4;
  uVar3 = FUN_11e8_0137();
  if ((param_3[0x10] != 0) || (local_a = uVar3, param_3[0x11] != 0)) {
    uVar5 = param_3[0x11];
    local_a = param_3[0x10];
  }
  uVar9 = (undefined2)((ulong)param_5 >> 0x10);
  piVar6 = (int *)param_5;
  if ((*param_5 == 0) && (piVar6[1] == 0)) {
    piVar4 = (int *)FUN_1138_03ec();
    local_12 = (int *)CONCAT22(uVar5,piVar4);
    if ((*(int *)&DAT_1628_11e4 == 0) && (*(int *)&DAT_1628_11e6 == 0)) {
      piVar11 = FUN_1138_03fc(1);
      iVar8 = (int)((ulong)piVar11 >> 0x10);
      *(undefined2 *)&DAT_1628_11e4 = (int *)piVar11;
      *(int *)&DAT_1628_11e6 = iVar8;
      if ((*(int *)&DAT_1628_11e4 == 0) && (*(int *)&DAT_1628_11e6 == 0)) goto LAB_1578_2182;
    }
    puVar1 = *(undefined2 **)local_12;
    uVar10 = *(undefined2 *)&DAT_1628_11e6;
    *puVar1 = *(undefined2 *)&DAT_1628_11e4;
    ((undefined2 *)puVar1)[1] = uVar10;
    puVar12 = FUN_1130_05c4(0x428);
    uVar10 = (undefined2)((ulong)*(undefined4 *)local_12 >> 0x10);
    iVar8 = (int)*(undefined4 *)local_12;
    *(undefined2 *)(iVar8 + 0x40) = (uint *)puVar12;
    *(undefined2 *)(iVar8 + 0x42) = (int)((ulong)puVar12 >> 0x10);
    uVar10 = (undefined2)((ulong)*(undefined4 *)local_12 >> 0x10);
    iVar8 = (int)*(undefined4 *)local_12;
    FUN_10b0_0b1e((long *)CONCAT22(*(undefined2 *)(iVar8 + 0x2c),
                                   (long *)*(undefined2 *)(iVar8 + 0x2a)));
    puVar12 = FUN_1130_05c4(0x810);
    if (puVar12 != (uint *)0x0) {
      uVar10 = (undefined2)((ulong)*(undefined4 *)local_12 >> 0x10);
      iVar8 = (int)*(undefined4 *)local_12;
      *(undefined2 *)(iVar8 + 0x2a) = (uint *)puVar12;
      *(undefined2 *)(iVar8 + 0x2c) = (int)((ulong)puVar12 >> 0x10);
      *param_5 = (int)piVar4;
      piVar6[1] = uVar5;
LAB_1578_1efe:
      puVar1 = (undefined2 *)*(undefined4 *)((int)*(undefined4 *)local_12 + 0x40);
      FUN_1088_050a((ulong)(local_a * 4 + 0x28),(undefined2 *)*puVar1,((undefined2 *)puVar1)[1],
                    param_3,param_4);
      if ((param_1 == 0) && (param_2 == 0)) {
        uVar9 = (undefined2)((ulong)*(undefined4 *)local_12 >> 0x10);
        iVar8 = (int)*(undefined4 *)local_12;
        *(int *)(iVar8 + 0x44) = (int)param_3 + *local_e + uVar3 * 4;
        *(uint *)(iVar8 + 0x46) = param_4;
      }
      else {
        uVar9 = (undefined2)((ulong)*(undefined4 *)local_12 >> 0x10);
        iVar8 = (int)*(undefined4 *)local_12;
        *(int *)(iVar8 + 0x44) = param_1;
        *(int *)(iVar8 + 0x46) = param_2;
      }
      FUN_1578_0de8((int *)CONCAT22(((int *)local_12)[1],(int *)(*local_12 + 6)),
                    (int *)CONCAT22(param_4,param_3));
      param_3[8] = param_3[8];
      param_3[9] = param_3[9] & 0x7fff;
      *(undefined2 *)((int)*(undefined4 *)local_12 + 4) = 0x8001;
      *(int *)((int)*(undefined4 *)local_12 + 0x20) = param_3[7];
      if (*(int *)((int)*(undefined4 *)local_12 + 0x20) < 9) {
        *(undefined2 *)((int)*(undefined4 *)local_12 + 0x1e) = 0;
        *(undefined2 *)((int)*(undefined4 *)local_12 + 0x22) = 1;
        *(undefined2 *)((int)*(undefined4 *)local_12 + 0x24) =
             *(undefined2 *)((int)*(undefined4 *)local_12 + 0x20);
      }
      else {
        *(undefined2 *)((int)*(undefined4 *)local_12 + 0x1e) = 0x10;
        *(undefined2 *)((int)*(undefined4 *)local_12 + 0x22) = 3;
        if (*(int *)((int)*(undefined4 *)local_12 + 0x20) == 0x10) {
          *(undefined2 *)((int)*(undefined4 *)local_12 + 0x24) = 5;
        }
        else {
          *(undefined2 *)((int)*(undefined4 *)local_12 + 0x24) = 8;
          if (*(int *)((int)*(undefined4 *)local_12 + 0x20) == 0x20) {
            *(undefined2 *)((int)*(undefined4 *)local_12 + 0x22) = 4;
          }
        }
      }
      if ((((((char)param_3[0x15] == -1) && ((char)param_3[0x14] == -1)) &&
           (*(char *)((int)param_3 + 0x29) == -1)) &&
          (((char)param_3[(local_a - 1) * 2 + 0x15] == '\0' &&
           ((char)param_3[(local_a - 1) * 2 + 0x14] == '\0')))) &&
         (*(char *)((int)param_3 + (local_a - 1) * 4 + 0x29) == '\0')) {
        iVar7 = 0;
      }
      else {
        iVar7 = 1;
      }
      uVar2 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)local_12 + 0x2a);
      *(int *)((int)uVar2 + 6) = uVar3 - 1;
      uVar9 = (undefined2)((ulong)*(undefined4 *)local_12 >> 0x10);
      iVar8 = (int)*(undefined4 *)local_12;
      puVar12 = FUN_1578_0b8f((uint *)CONCAT22(*(undefined2 *)(iVar8 + 0x2c),
                                               (uint *)*(undefined2 *)(iVar8 + 0x2a)),iVar7,uVar3,
                              local_a,(int)param_3,param_4);
      iVar8 = (int)((ulong)puVar12 >> 0x10);
      *(undefined2 *)((int)*(undefined4 *)local_12 + 0x32) = 0x220;
      if ((iVar7 != 0) && (*(int *)((int)*(undefined4 *)local_12 + 0x20) < 9)) {
        puVar12 = (uint *)((int)*(undefined4 *)local_12 + 0x32);
        *puVar12 = *puVar12 | 0x100;
      }
      uVar9 = 0;
      goto LAB_1578_2188;
    }
    iVar8 = 0;
  }
  else {
    iVar8 = piVar6[1];
    local_12 = (int *)CONCAT22(iVar8,(int *)*param_5);
    if (*(int *)((int)*(undefined4 *)local_12 + 0xe) == -0x4000) {
      uVar9 = (undefined2)((ulong)*(undefined4 *)local_12 >> 0x10);
      iVar7 = (int)*(undefined4 *)local_12;
      if ((*(int *)(iVar7 + 0x40) != 0) || (*(int *)(iVar7 + 0x42) != 0)) goto LAB_1578_1efe;
    }
  }
LAB_1578_2182:
  uVar9 = 0xffff;
LAB_1578_2188:
  return CONCAT22(iVar8,uVar9);
}


