
/* ==== FUN_10a0_11b0 @ 10a0:11b0 ==== 
 * signature: undefined __stdcall16far FUN_10a0_11b0(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, byte * param_5, undefined4 param_6)
 * body: 10a0:11b0-10a0:120a;10a0:120c-10a0:14fc;10a0:14fe-10a0:16dd
 */

void __stdcall16far
FUN_10a0_11b0(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,byte *param_5,
             undefined4 param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  int *piVar3;
  undefined2 *puVar4;
  int *piVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  byte *pbVar10;
  int *piVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  bool bVar13;
  bool bVar14;
  byte local_118;
  undefined2 local_117 [127];
  int local_18 [4];
  undefined4 local_10;
  undefined2 local_c;
  int local_a;
  uint local_8;
  int local_6;
  int local_4;
  
  local_6 = 0;
  uVar12 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
  iVar8 = (int)*(undefined4 *)&DAT_1628_2b18;
  if ((*(long *)(iVar8 + 0x68) != 0) && (*(long *)*(undefined4 *)(iVar8 + 0x68) != 0)) {
    piVar5 = (int *)*(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x68);
    if ((*piVar5 != 0xa60) || (((int *)piVar5)[1] != 0x1358)) {
      puVar4 = (undefined2 *)
               (undefined2 *)*(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x68);
      (*(code *)*puVar4)();
      return;
    }
  }
  if ((*(long *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x5c) != 0) &&
     (iVar8 = FUN_1308_09d6(), iVar8 != 0)) {
    uVar12 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
    iVar8 = (int)*(undefined4 *)&DAT_1628_2b18;
    if (*(int *)(iVar8 + 0x44) != *(int *)0xfabe) {
      local_4 = *(int *)(iVar8 + 0x44);
      FUN_12a0_06ec(&local_118,unaff_SS,local_4);
      iVar8 = FUN_1248_0d9c((byte *)CONCAT22(unaff_SS,&local_118),local_4,3);
      if (iVar8 == 1) {
        local_8 = (uint)local_118;
        local_a = local_8 + 3;
        FUN_1308_0630(local_a);
        local_a = local_a + -2;
        FUN_1308_0782((int *)CONCAT22(unaff_SS,&local_a),2);
        FUN_1308_0782((int *)CONCAT22(unaff_SS,&local_4),2);
        FUN_1308_074a((uint *)CONCAT22(unaff_SS,&local_8),1);
        FUN_1308_074a((undefined2 *)CONCAT22(unaff_SS,local_117),local_8);
        FUN_1308_06c6();
      }
      FUN_1308_0630(2);
      FUN_1308_0782((undefined2 *)
                    CONCAT22((int)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10),
                             (undefined2 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x44)),2);
      FUN_1308_06c6();
      iVar8 = (int)*(undefined4 *)&DAT_1628_2b18;
      *(undefined2 *)0xfabe = *(undefined2 *)(iVar8 + 0x44);
    }
    if (*(char *)(iVar8 + 0x46) != *(char *)0xfac0) {
      FUN_1308_0630(2);
      FUN_1308_074a((undefined2 *)
                    CONCAT22((int)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10),
                             (undefined2 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x46)),1);
      local_c = 0;
      FUN_1308_074a((undefined2 *)CONCAT22(unaff_SS,&local_c),1);
      FUN_1308_06c6();
      iVar8 = (int)*(undefined4 *)&DAT_1628_2b18;
      *(undefined1 *)0xfac0 = *(undefined1 *)(iVar8 + 0x46);
    }
    if (*(int *)(iVar8 + 0x48) != *(int *)0xfac2) {
      FUN_1308_0630(2);
      FUN_1308_0782((undefined2 *)
                    CONCAT22((int)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10),
                             (undefined2 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x48)),2);
      FUN_1308_06c6();
      iVar8 = (int)*(undefined4 *)&DAT_1628_2b18;
      *(undefined2 *)0xfac2 = *(undefined2 *)(iVar8 + 0x48);
    }
    if (*(int *)(iVar8 + 0x4a) != *(int *)0xfac4) {
      FUN_1308_0630(2);
      FUN_1308_0782((undefined2 *)
                    CONCAT22((int)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10),
                             (undefined2 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x4a)),2);
      FUN_1308_06c6();
      iVar8 = (int)*(undefined4 *)&DAT_1628_2b18;
      *(undefined2 *)0xfac4 = *(undefined2 *)(iVar8 + 0x4a);
    }
    if (*(long *)(iVar8 + 0x4c) != *(long *)0xfac6) {
      FUN_1308_0630(4);
      FUN_1308_07c8();
      FUN_1308_06c6();
      *(undefined4 *)0xfac6 = *(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x4c);
    }
    iVar7 = 4;
    pbVar10 = (byte *)&param_3;
    pbVar6 = (byte *)0xfaca;
    bVar13 = false;
    iVar8 = 0;
    bVar14 = true;
    do {
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      pbVar2 = pbVar10;
      pbVar10 = pbVar10 + 1;
      pbVar1 = pbVar6;
      pbVar6 = pbVar6 + 1;
      bVar13 = *pbVar1 < *pbVar2;
      bVar14 = *pbVar1 == *pbVar2;
    } while (bVar14);
    if (!bVar14) {
      iVar8 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
    }
    if (iVar8 == 0) {
      piVar11 = &param_1;
      piVar9 = (int *)0xface;
      iVar8 = 2;
      bVar13 = true;
      do {
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        piVar3 = piVar11;
        piVar11 = piVar11 + 1;
        piVar5 = piVar9;
        piVar9 = piVar9 + 1;
        bVar13 = *piVar5 == *piVar3;
      } while (bVar13);
      bVar14 = false;
      if (bVar13) {
        bVar14 = iVar8 == 0;
        do {
          if (iVar8 == 0) break;
          iVar8 = iVar8 + -1;
          piVar3 = piVar11;
          piVar11 = (int *)((int)piVar11 + 1);
          piVar5 = piVar9;
          piVar9 = (int *)((int)piVar9 + 1);
          bVar14 = (char)*piVar5 == (char)*piVar3;
        } while (bVar14);
      }
      if (!bVar14) goto LAB_10a0_1446;
    }
    else {
LAB_10a0_1446:
      FUN_1308_0630(8);
      FUN_1308_0782((undefined2 *)CONCAT22(unaff_SS,&param_3),4);
      FUN_1308_0782((int *)CONCAT22(unaff_SS,&param_1),4);
      FUN_1308_06c6();
      uVar12 = *(undefined2 *)0x1e96;
      *(undefined4 *)0xfaca = CONCAT22(param_4,param_3);
      *(undefined4 *)0xface = CONCAT22(param_2,param_1);
    }
    FUN_1308_0630(param_6._2_2_ + 5);
    FUN_1308_0782((undefined2 *)
                  CONCAT22((int)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10),
                           (undefined2 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x30)),4);
    FUN_1308_074a((undefined2 *)CONCAT22(unaff_SS,(undefined2 *)((int)&param_6 + 2)),1);
    FUN_1308_074a((undefined2 *)CONCAT22((int)param_6,param_5),(int)((ulong)param_6 >> 0x10));
    FUN_1308_06c6();
    *(undefined4 *)0xfad2 = *(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x30);
  }
  if (-1 < *(int *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x42)) {
    uVar12 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10);
    iVar8 = (int)*(undefined4 *)&DAT_1628_0f7e;
    if (((*(int *)(iVar8 + 0x102) != 0) && (*(int *)(iVar8 + 0xe6) == 0)) &&
       (*(int *)(iVar8 + 0xe8) == 0)) {
      iVar8 = 1;
      goto LAB_10a0_1500;
    }
  }
  iVar8 = 0;
LAB_10a0_1500:
  if ((iVar8 != 0) || (*(long *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x5c) != 0)) {
    FUN_10b0_039e(iVar8);
    iVar7 = FUN_10a0_001a((uint *)CONCAT22(unaff_SS,&local_10),
                          (byte *)CONCAT22((int)param_6,param_5),(int)((ulong)param_6 >> 0x10));
    param_6 = CONCAT22(iVar7,(undefined2)param_6);
    local_4 = iVar8;
    if (iVar7 == 0) {
      local_4 = 0;
    }
    if (local_4 != 0) {
      uVar12 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10);
      iVar8 = (int)*(undefined4 *)&DAT_1628_0f7e;
      FUN_1010_0bd8(*(int *)(iVar8 + 0x2e) + *(int *)(iVar8 + 0x114) + 1,
                    *(int *)(iVar8 + 0x30) + (uint)local_10 + 9,
                    (*(int *)(iVar8 + 0x2e) - *(int *)(iVar8 + 0x112)) + -1,
                    *(int *)(iVar8 + 0x30) + -1,local_18,unaff_SS);
      FUN_10b0_0006(*(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x110),(int)local_18._0_4_,
                    SUB42(local_18._0_4_,2),(int)local_18._4_4_,SUB42(local_18._4_4_,2));
    }
    iVar8 = local_4;
    if (*(int *)&DAT_1628_27d4 == 0) {
      if (*(int *)&DAT_1628_11cc != 0) {
        FUN_10b0_039e(local_4);
      }
      if ((*(int *)&DAT_1628_0f82 == *(int *)&DAT_1628_0d42) &&
         ((*(int *)&DAT_1628_2aac != 0 || (*(int *)&DAT_1628_2aae != 0)))) {
        iVar7 = 1;
      }
      else {
        iVar7 = 0;
      }
      if (((*(int *)&DAT_1628_0f82 == *(int *)&DAT_1628_0d42) && (*(int *)&DAT_1628_0d3c == 0)) &&
         ((*(byte *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x127) & 8) != 0)) {
        iVar8 = FUN_1358_08a2(iVar7);
      }
      if (iVar8 != 0) {
        if (iVar7 != 0) {
          if ((*(byte *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x127) & 8) == 0) {
            iVar7 = 0;
          }
          else {
            FUN_1358_0734(1);
          }
        }
        if (*(int *)&DAT_1628_11cc == 0) {
          uVar12 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
          iVar8 = (int)*(undefined4 *)&DAT_1628_2b18;
          if ((*(int *)(iVar8 + 0x48) != 1) && (*(int *)(iVar8 + 0x48) != 9)) {
            FUN_1358_07b8((uint)local_10);
            local_6 = 1;
          }
        }
        FUN_10b0_047c(local_18,unaff_SS,param_6._2_2_);
        if (local_6 != 0) {
          FUN_1358_0884();
        }
        if (iVar7 != 0) {
          FUN_1358_0734(0);
        }
      }
    }
    else if (local_4 != 0) {
      FUN_1358_08f6((uint)local_10);
    }
    if (*(int *)&DAT_1628_11cc != 0) {
      FUN_1148_01cd(*(uint *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x48));
    }
    local_10 = (ulong)(uint)local_10;
    if (*(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 10) != 0) {
      FUN_1360_005c(1,(int *)CONCAT22(unaff_SS,(int *)((int)&local_10 + 2)),
                    (int *)CONCAT22(unaff_SS,&local_10));
    }
    piVar5 = (int *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x30);
    *piVar5 = *piVar5 + (uint)local_10;
    piVar5 = (int *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x2e);
    *piVar5 = *piVar5 + local_10._2_2_;
    *(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x30) =
         *(undefined4 *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x2e);
    if (*(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 10) != 0) {
      uVar12 = *(undefined2 *)((int)(undefined4 *)&DAT_1628_2b18 + 2);
      FUN_1360_0702((int *)CONCAT22(uVar12,(int *)(*(int *)&DAT_1628_2b18 + 0x30)),
                    (int *)CONCAT22(uVar12,(int *)(*(int *)&DAT_1628_2b18 + 0x32)));
    }
  }
  return;
}


