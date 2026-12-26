
/* ==== FUN_15f0_e90c @ 15f0:e90c ==== 
 * signature: undefined __stdcall16far FUN_15f0_e90c(undefined2 param_1, undefined2 param_2, undefined * param_3, undefined2 param_4, undefined4 * param_5)
 * body: 15f0:e90c-15f0:e9a1;15f0:e9ca-15f0:e9d0;15f0:e9d2-15f0:e9d8;15f0:e9da-15f0:e9e0;15f0:e9e2-15f0:e9e8;15f0:e9ea-15f0:e9f0;15f0:e9f2-15f0:e9f8;15f0:e9fa-15f0:ea1e;15f0:ea20-15f0:ea36;15f0:ea38-15f0:ea68;15f0:ea6a-15f0:ea6e;15f0:ea70-15f0:ea74;15f0:ea76-15f0:eae2;15f0:eae4-15f0:eaf4;15f0:eaf6-15f0:eb04;15f0:eb06-15f0:eb44;15f0:eb46-15f0:ebce;15f0:ebd0-15f0:ebdc;15f0:ebde-15f0:ec5e;15f0:ec60-15f0:ec72;15f0:ec74-15f0:ec82
 */

void __stdcall16far
FUN_15f0_e90c(undefined2 param_1,undefined2 param_2,undefined *param_3,undefined2 param_4,
             undefined4 *param_5)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined1 *puVar6;
  uint *puVar7;
  byte *pbVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  uint *puVar10;
  undefined1 local_282 [314];
  byte local_148 [262];
  undefined4 local_42;
  uint local_3e;
  undefined1 local_3c [18];
  long local_2a;
  undefined4 local_26;
  undefined2 local_22;
  int *local_20;
  undefined4 *local_1c;
  undefined2 local_18;
  int local_16;
  uint local_14;
  char local_11;
  uint local_10;
  uint local_e;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar9 = (undefined2)((ulong)*param_5 >> 0x10);
  iVar5 = (int)*param_5;
  local_20 = (int *)*(undefined4 *)(iVar5 + 0x12);
  local_1c = (undefined4 *)*(undefined4 *)(iVar5 + 0x16);
  local_11 = '\0';
  local_16 = -1;
  local_18 = -0x100;
  do {
    do {
      cVar2 = (*(code *)param_3)(unaff_CS,0,local_148);
      if (cVar2 == '\0') goto LAB_15f0_ebe5;
    } while (local_148[1] == '-');
    FUN_1240_008e((byte *)CONCAT22(unaff_SS,local_148),(int)local_282,unaff_SS);
    local_c = 0;
    iVar5 = 1;
    if (local_148[1] == '/') {
      local_148[1] = ' ';
      iVar5 = 2;
    }
    local_6 = (uint *)CONCAT13(local_148[iVar5],(undefined3)local_6);
    local_148[iVar5] = 0x20;
    puVar7 = (uint *)(iVar5 + 1);
    uVar4 = local_6._3_1_;
    switch(uVar4) {
    case 0x43:
      local_e = 0x70;
      break;
    default:
      local_e = 0;
      break;
    case 0x49:
      local_e = 0x10;
      break;
    case 0x4c:
      local_e = 0x50;
      break;
    case 0x4f:
      local_e = 0x30;
      break;
    case 0x50:
      local_e = 0x60;
      break;
    case 0x53:
      local_e = 0x20;
      break;
    case 0x56:
      local_6 = (uint *)CONCAT22(local_6._2_2_,puVar7);
      local_e = 0x40;
      iVar5 = 2;
      goto LAB_15f0_eaa7;
    }
    if (local_148[0] == 0xff) {
      pbVar8 = local_148;
      uVar3 = 0xffff;
      do {
        pbVar8 = pbVar8 + 1;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
      } while (*pbVar8 != 0);
      uVar3 = ~uVar3 - 1;
    }
    else {
      uVar3 = (uint)local_148[0];
    }
    local_6 = (uint *)CONCAT22(local_6._2_2_,puVar7);
    local_10 = uVar3;
    iVar5 = local_c;
    if ((int)puVar7 <= (int)uVar3) {
      do {
        bVar1 = local_148[(int)puVar7];
        if (bVar1 == 0x53) {
          uVar4 = 1;
        }
        else if (bVar1 < 0x54) {
          if (bVar1 == 0x49) {
            uVar4 = 4;
          }
          else {
            if ((char)bVar1 < 'J') {
              if ((bVar1 != 9) && (bVar1 != 0x20)) goto LAB_15f0_ea56;
              break;
            }
            if (bVar1 == 0x4f) {
              uVar4 = 3;
            }
            else {
              if (bVar1 != 0x50) goto LAB_15f0_ea56;
              uVar4 = 5;
            }
          }
        }
        else {
LAB_15f0_ea56:
          uVar4 = 0;
        }
        if (0xf < iVar5) {
          FUN_14f0_013c();
          return;
        }
        puVar6 = local_3c + iVar5;
        iVar5 = iVar5 + 1;
        *puVar6 = uVar4;
        local_148[(int)puVar7] = 0x20;
        puVar7 = (uint *)((int)puVar7 + 1);
      } while ((int)puVar7 <= (int)uVar3);
      local_6 = (uint *)CONCAT22(local_6._2_2_,puVar7);
      local_c = iVar5;
      iVar5 = local_c;
    }
LAB_15f0_eaa7:
    local_16 = local_16 + 1;
    local_18 = CONCAT11(local_18._1_1_ + '\x01',(undefined1)local_18);
    local_e = local_e + iVar5 + local_18;
    local_3e = local_e;
    local_a = 0;
    puVar7 = (uint *)local_6;
    if ((int)(uint *)local_6 <= (int)local_10) {
      while( true ) {
        bVar1 = local_148[(int)puVar7];
        local_6 = (uint *)CONCAT13(bVar1,(undefined3)local_6);
        if (bVar1 == 0x2b) break;
        if ((bVar1 != 9 && bVar1 != 0x20) ||
           (puVar7 = (uint *)((int)puVar7 + 1), (int)local_10 < (int)puVar7)) goto LAB_15f0_eb13;
      }
      local_148[(int)puVar7] = 0x20;
      local_a = 0x80000000;
    }
LAB_15f0_eb13:
    uVar3 = FUN_15e8_9c64((int)local_282,unaff_SS);
    if ((int)uVar3 < 0) {
LAB_15f0_ebe5:
      if ((*(int *)0xbd42 == 0) && (local_11 != '\0')) {
        puVar10 = FUN_15f0_dd24(param_5,*(undefined4 *)((int)*param_5 + 8));
        local_2a = 0;
        local_26 = 0x890008;
        local_22 = 0;
        local_6._2_2_ = (int)((ulong)puVar10 >> 0x10);
        (*(code *)*(undefined2 *)*(undefined2 **)puVar10)();
        if (local_2a == 0) {
          uVar9 = (undefined2)((ulong)*param_5 >> 0x10);
          iVar5 = (int)*param_5;
          *(undefined2 *)(iVar5 + 0x1a) = (uint *)puVar10;
          *(undefined2 *)(iVar5 + 0x1c) = local_6._2_2_;
          return;
        }
        FUN_1058_0774((long *)CONCAT22(local_6._2_2_,(uint *)puVar10));
      }
      return;
    }
    if (uVar3 == 0x89) {
      local_11 = local_a._2_2_ != 0 || (int)local_a != 0;
    }
    else if ((uVar3 == 0x9f) && ((local_e & 0xf0) == 0x40)) {
      uVar9 = (undefined2)((ulong)*param_5 >> 0x10);
      iVar5 = (int)*param_5;
      *(uint *)(iVar5 + 0x1e) = local_e;
      *(int *)(iVar5 + 0x20) = (int)local_e >> 0xf;
    }
    local_6 = FUN_15e8_b068((uint *)CONCAT22(unaff_SS,&local_14),'\x01',uVar3,local_20);
    iVar5 = (int)((ulong)local_6 >> 0x10);
    if (iVar5 == 0 && (uint *)local_6 == (uint *)0x0) {
      FUN_14f0_013c();
      goto LAB_15f0_ebe5;
    }
    local_6[0] = 4;
    local_6[1] = 0;
    *(ulong *)((uint *)local_6 + 2) = (long)local_16 | local_a;
    cVar2 = (*(code *)param_3)((uint *)&UINT_1628_15e8,&local_42);
    if (cVar2 == '\0') {
      FUN_14f0_0152();
      goto LAB_15f0_ebe5;
    }
    FUN_1170_01d4((undefined4 *)CONCAT22(unaff_SS,&local_42),(undefined4 *)local_1c,
                  (int)((ulong)local_1c >> 0x10));
    unaff_CS = 0x1180;
    cVar2 = FUN_1180_0648();
    if (cVar2 == '\0') {
      return;
    }
  } while( true );
}


