
/* ==== FUN_1000275b @ 1000275b ==== 
 * signature: undefined __cdecl FUN_1000275b(int * param_1, int param_2)
 * body: 1000275b-10002bf0
 */

void __cdecl FUN_1000275b(int *param_1,int param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  int *piVar3;
  byte bVar4;
  undefined1 uVar5;
  int3 extraout_var;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined1 local_150 [256];
  undefined1 local_50 [4];
  undefined1 local_4c [4];
  undefined1 local_48 [4];
  undefined1 local_44 [4];
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  ushort local_28;
  undefined1 local_26;
  undefined1 local_25;
  ushort local_24;
  ushort local_22;
  byte local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  byte local_6;
  byte local_5;
  
LAB_1000276d:
  do {
    while( true ) {
      while( true ) {
        local_14 = local_14 & 0xffffff;
        uVar9 = 0;
        (**(code **)(**(int **)(param_2 + 0x10) + 0x14))
                  (*(int **)(param_2 + 0x10),(int)&local_14 + 3,1,&local_40);
        if (local_40 == 1) {
          uVar9 = local_14 >> 0x18;
        }
        if (uVar9 == 0x3b) {
          *(undefined4 *)(*param_1 + 0x14) = 0x3f7;
          (**(code **)*param_1)(param_1);
        }
        if (uVar9 == 0x21) break;
        if (uVar9 == 0x2c) {
          iVar7 = FUN_10003909(*(int **)(param_2 + 0x10),&local_28,9);
          if (iVar7 != 9) {
            *(undefined4 *)(*param_1 + 0x14) = 10;
            (**(code **)*param_1)(param_1);
          }
          local_30 = (uint)local_28;
          local_2c = (uint)CONCAT11(local_25,local_26);
          local_14 = (uint)local_24;
          local_18 = (uint)local_22;
          *(byte *)(param_2 + 0x174) = local_20 & 0x40;
          if ((local_20 & 0x80) != 0) {
            local_c = *(int **)(param_2 + 0x24);
            iVar7 = 0;
            local_1c = 2 << (local_20 & 7);
            if (0 < (int)local_1c) {
              do {
                local_6 = 0;
                (**(code **)(**(int **)(param_2 + 0x10) + 0x14))
                          (*(int **)(param_2 + 0x10),&local_6,1,&local_3c);
                if (local_3c == 1) {
                  *(byte *)(*local_c + iVar7) = local_6;
                }
                else {
                  *(undefined1 *)(*local_c + iVar7) = 0;
                }
                local_10 = local_10 & 0xffffff;
                (**(code **)(**(int **)(param_2 + 0x10) + 0x14))
                          (*(int **)(param_2 + 0x10),(int)&local_10 + 3,1,&local_38);
                if (local_38 == 1) {
                  *(undefined1 *)(local_c[1] + iVar7) = local_10._3_1_;
                }
                else {
                  *(undefined1 *)(local_c[1] + iVar7) = 0;
                }
                local_5 = 0;
                (**(code **)(**(int **)(param_2 + 0x10) + 0x14))
                          (*(int **)(param_2 + 0x10),&local_5,1,&local_34);
                if (local_34 == 1) {
                  *(byte *)(local_c[2] + iVar7) = local_5;
                }
                else {
                  *(undefined1 *)(local_c[2] + iVar7) = 0;
                }
                iVar7 = iVar7 + 1;
              } while (iVar7 < (int)local_1c);
            }
          }
          local_5 = 0;
          puVar2 = (uint *)(param_2 + 0x13c);
          (**(code **)(**(int **)(param_2 + 0x10) + 0x14))
                    (*(int **)(param_2 + 0x10),&local_5,1,&local_10);
          if (local_10 == 1) {
            *puVar2 = (uint)local_5;
          }
          else {
            *puVar2 = 0;
          }
          if (((int)*puVar2 < 2) || (0xb < (int)*puVar2)) {
            *(undefined4 *)(*param_1 + 0x14) = 0x3f5;
            *(uint *)(*param_1 + 0x18) = *puVar2;
            (**(code **)*param_1)(param_1);
          }
          uVar8 = (**(code **)(param_1[1] + 4))(param_1,1,0x2000);
          *(undefined4 *)(param_2 + 0x164) = uVar8;
          uVar8 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
          *(undefined4 *)(param_2 + 0x168) = uVar8;
          uVar8 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
          piVar3 = (int *)(param_2 + 0x140);
          *(undefined4 *)(param_2 + 0x16c) = uVar8;
          *(undefined4 *)(param_2 + 300) = 2;
          *(undefined4 *)(param_2 + 0x130) = 0;
          *(undefined4 *)(param_2 + 0x134) = 0;
          *(undefined1 *)(param_2 + 0x138) = 0;
          iVar7 = 1 << (*(byte *)puVar2 & 0x1f);
          *piVar3 = iVar7;
          *(int *)(param_2 + 0x144) = iVar7 + 1;
          *(undefined1 *)(param_2 + 0x154) = 1;
          *(uint *)(param_2 + 0x148) = *puVar2 + 1;
          *(int *)(param_2 + 0x14c) = *piVar3 * 2;
          *(int *)(param_2 + 0x150) = *piVar3 + 2;
          *(undefined4 *)(param_2 + 0x170) = *(undefined4 *)(param_2 + 0x16c);
          if (*(char *)(param_2 + 0x174) == '\0') {
            *(code **)(param_2 + 8) = FUN_10002c25;
          }
          else {
            uVar8 = (**(code **)(param_1[1] + 0x10))(param_1,1,0,local_14,local_18,1);
            *(undefined4 *)(param_2 + 0x178) = uVar8;
            if (param_1[2] != 0) {
              piVar3 = (int *)(param_1[2] + 0x18);
              *piVar3 = *piVar3 + 1;
            }
            *(code **)(param_2 + 8) = FUN_10003024;
          }
          uVar8 = (**(code **)(param_1[1] + 8))(param_1,1,local_14 << 2,1);
          *(undefined4 *)(param_2 + 0x18) = uVar8;
          *(undefined4 *)(param_2 + 0x1c) = 1;
          param_1[7] = local_14;
          param_1[8] = local_18;
          param_1[9] = local_30;
          param_1[10] = local_2c;
          return;
        }
        *(undefined4 *)(*param_1 + 0x14) = 0x3fe;
        *(uint *)(*param_1 + 0x18) = uVar9;
        (**(code **)(*param_1 + 4))(param_1,0xffffffff);
      }
      local_c = (int *)((uint)local_c & 0xffffff);
      (**(code **)(**(int **)(param_2 + 0x10) + 0x14))
                (*(int **)(param_2 + 0x10),(int)&local_c + 3,1,&local_3c);
      bVar4 = 0;
      if (local_3c == 1) {
        bVar4 = local_c._3_1_;
      }
      if (bVar4 != 0xf9) break;
      local_30 = local_30 & 0xffffff;
      (**(code **)(**(int **)(param_2 + 0x10) + 0x14))
                (*(int **)(param_2 + 0x10),(int)&local_30 + 3,1,local_44);
      local_6 = 0;
      (**(code **)(**(int **)(param_2 + 0x10) + 0x14))
                (*(int **)(param_2 + 0x10),&local_6,1,&local_38);
      if (local_38 == 1) {
        local_5 = local_6;
      }
      else {
        local_5 = 0;
      }
      local_2c = local_2c & 0xffffff;
      (**(code **)(**(int **)(param_2 + 0x10) + 0x14))
                (*(int **)(param_2 + 0x10),(int)&local_2c + 3,1,local_48);
      local_1c = local_1c & 0xffffff;
      (**(code **)(**(int **)(param_2 + 0x10) + 0x14))
                (*(int **)(param_2 + 0x10),(int)&local_1c + 3,1,local_4c);
      local_10 = local_10 & 0xffffff;
      (**(code **)(**(int **)(param_2 + 0x10) + 0x14))
                (*(int **)(param_2 + 0x10),(int)&local_10 + 3,1,&local_34);
      if (local_34 == 1) {
        *(uint *)(param_2 + 0x158) = local_10 >> 0x18;
      }
      else {
        *(undefined4 *)(param_2 + 0x158) = 0;
      }
      local_18 = local_18 & 0xffffff;
      (**(code **)(**(int **)(param_2 + 0x10) + 0x14))
                (*(int **)(param_2 + 0x10),(int)&local_18 + 3,1,local_50);
      *(byte *)(param_2 + 0x155) = local_5 & 1;
    }
    puVar1 = (undefined4 *)(param_2 + 0x20);
    *(undefined4 *)(*(int *)*puVar1 + 0x14) = 0x3fb;
    *(uint *)(*(int *)*puVar1 + 0x18) = (uint)bVar4;
    (**(code **)(*(int *)*puVar1 + 4))((int *)*puVar1,1);
    do {
      while( true ) {
        uVar5 = FUN_10002bf1(param_2);
        iVar7 = CONCAT31(extraout_var,uVar5);
        if (iVar7 == 0 || extraout_var < 0) goto LAB_1000276d;
        iVar6 = FUN_10003909(*(int **)(param_2 + 0x10),local_150,iVar7);
        if (iVar6 == iVar7) break;
        if (iVar7 == 0 || extraout_var < 0) goto LAB_1000276d;
      }
    } while (iVar7 != 0 && -1 < extraout_var);
  } while( true );
}


