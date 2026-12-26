
/* ==== FUN_100117f0 @ 100117f0 ==== 
 * signature: undefined __thiscall FUN_100117f0(void * this, int * param_1)
 * body: 100117f0-10011d08;10011d7d-10011f0f;10011f3b-10011f8d;10011fab-10011fd1
 */

void __thiscall FUN_100117f0(void *this,int *param_1)

{
  char *pcVar1;
  int *piVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  void *pvVar8;
  undefined4 **ppuVar9;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *local_5c;
  undefined4 *local_58;
  int local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  short local_12;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10011f99;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = *param_1 + 2;
  uVar5 = FUN_10010710(param_1);
  *(int *)((int)this + 0x14) = (int)(short)uVar5;
  uVar5 = FUN_10010710(param_1);
  *(int *)((int)this + 0x10) = (int)(short)uVar5;
  uVar5 = FUN_10010710(param_1);
  *(int *)((int)this + 0x1c) = (int)(short)uVar5;
  uVar5 = FUN_10010710(param_1);
  *(int *)((int)this + 0x18) = (int)(short)uVar5;
  pcVar1 = (char *)*param_1;
  if ((((*pcVar1 == '\0') && (pcVar1[1] == '\x11')) && (pcVar1[2] == '\x02')) && (pcVar1[3] == -1))
  {
    local_54 = 0;
    *param_1 = (int)(pcVar1 + 4);
    do {
      uVar5 = FUN_10010710(param_1);
      local_12 = (short)uVar5;
      iVar6 = (int)local_12;
      if (iVar6 < 0x1f) {
        if (iVar6 != 0x1e) {
          if (iVar6 == 1) {
            uVar5 = FUN_10010710(param_1);
            *param_1 = *param_1 + (short)uVar5 + -2;
          }
          else {
LAB_1001190a:
            puVar7 = (undefined4 *)FUN_10013a4b(0x14);
            if (puVar7 == (undefined4 *)0x0) {
              local_50 = (undefined4 *)0x0;
            }
            else {
              local_28 = puVar7;
              FUN_1001f676(puVar7);
              local_8 = 0;
              FUN_1001baad(local_28 + 2);
              local_8 = CONCAT31(local_8._1_3_,1);
              *local_28 = &PTR_FUN_100305b8;
              FUN_1001bc00(local_28 + 2,(uint *)s_Unknown_PICT_opcode_encountered__100345f0);
              local_8 = 0xffffffff;
              local_50 = local_28;
            }
            ppuVar9 = &local_50;
LAB_10011cf4:
            FUN_10013d3b(ppuVar9,&DAT_100344f0);
          }
        }
      }
      else if (iVar6 < 0x99) {
        if ((iVar6 != 0x98) && (iVar6 != 0x90)) goto LAB_1001190a;
        pvVar8 = (void *)FUN_10013a4b(0x38);
        if (pvVar8 == (void *)0x0) {
          *(undefined4 *)((int)this + 8) = 0;
        }
        else {
          puVar7 = FUN_10010930(pvVar8,param_1);
          *(undefined4 **)((int)this + 8) = puVar7;
        }
        uVar5 = (**(code **)(**(int **)((int)this + 8) + 0x2c))();
        switch(uVar5) {
        case 1:
          iVar6 = (**(code **)(**(int **)((int)this + 8) + 0x14))();
          if (iVar6 != 0) goto switchD_100119be_caseD_2;
          pvVar8 = (void *)FUN_10013a4b(0x80c);
          if (pvVar8 == (void *)0x0) goto LAB_10011a74;
          puVar7 = FUN_10010b90(pvVar8,1);
LAB_10011a6f:
          *(undefined4 **)((int)this + 4) = puVar7;
          break;
        case 2:
        case 4:
        case 8:
switchD_100119be_caseD_2:
          pvVar8 = (void *)FUN_10013a4b(0x80c);
          if (pvVar8 != (void *)0x0) {
            puVar7 = FUN_10010cd0(pvVar8,param_1);
            goto LAB_10011a6f;
          }
LAB_10011a74:
          *(undefined4 *)((int)this + 4) = 0;
          break;
        default:
          puVar7 = (undefined4 *)FUN_10013a4b(0x14);
          if (puVar7 == (undefined4 *)0x0) {
            local_4c = (undefined4 *)0x0;
          }
          else {
            local_24 = puVar7;
            FUN_1001f676(puVar7);
            local_8 = 2;
            FUN_1001baad(local_24 + 2);
            local_8 = CONCAT31(local_8._1_3_,3);
            *local_24 = &PTR_FUN_100305b8;
            FUN_1001bc00(local_24 + 2,(uint *)s_PICT_is_an_unsupported_bit_depth_10034668);
            local_8 = 0xffffffff;
            local_4c = local_24;
          }
          FUN_10013d3b(&local_4c,&DAT_100344f0);
        }
        *param_1 = *param_1 + 0x12;
        if (((local_12 == 0x90) || ((*(ushort *)(*(int **)((int)this + 8) + 1) & 0x7fff) < 8)) ||
           (iVar6 = (**(code **)(**(int **)((int)this + 8) + 0x34))(), iVar6 == 1)) {
          puVar7 = (undefined4 *)FUN_10013a4b(0x1c);
          if (puVar7 != (undefined4 *)0x0) {
            local_30 = puVar7;
            FUN_10010e80(puVar7,*(int **)((int)this + 8));
            *local_30 = &PTR_FUN_100308e8;
            *local_30 = &PTR_FUN_100308a8;
            puVar7 = local_30;
            goto LAB_10011b33;
          }
LAB_10011b38:
          *(undefined4 *)((int)this + 0xc) = 0;
        }
        else {
          puVar7 = (undefined4 *)FUN_10013a4b(0x1c);
          if (puVar7 == (undefined4 *)0x0) goto LAB_10011b38;
          local_34 = puVar7;
          FUN_10010e80(puVar7,*(int **)((int)this + 8));
          *local_34 = &PTR_FUN_100308e8;
          *local_34 = &PTR_FUN_10030940;
          puVar7 = local_34;
LAB_10011b33:
          local_8 = 0xffffffff;
          *(undefined4 **)((int)this + 0xc) = puVar7;
        }
        (**(code **)(**(int **)((int)this + 0xc) + 0x18))(param_1);
      }
      else if (iVar6 < 0xa1) {
        if (iVar6 == 0xa0) {
          *param_1 = *param_1 + 2;
        }
        else {
          if (iVar6 != 0x9a) goto LAB_1001190a;
          puVar7 = (undefined4 *)FUN_10013a4b(0x14);
          if (puVar7 == (undefined4 *)0x0) {
            local_48 = (undefined4 *)0x0;
          }
          else {
            local_20 = puVar7;
            FUN_1001f676(puVar7);
            local_8 = 8;
            FUN_1001baad(local_20 + 2);
            local_8 = CONCAT31(local_8._1_3_,9);
            *local_20 = &PTR_FUN_100305b8;
            FUN_1001bc00(local_20 + 2,(uint *)s_True_color_images_are_not_suppor_10034640);
            local_8 = 0xffffffff;
            local_48 = local_20;
          }
          FUN_10013d3b(&local_48,&DAT_100344f0);
          pvVar8 = (void *)FUN_10013a4b(0x38);
          if (pvVar8 == (void *)0x0) {
            *(undefined4 *)((int)this + 8) = 0;
          }
          else {
            puVar7 = FUN_10010930(pvVar8,param_1);
            *(undefined4 **)((int)this + 8) = puVar7;
          }
          *param_1 = *param_1 + 0x12;
          pvVar8 = (void *)FUN_10013a4b(0x80c);
          if (pvVar8 == (void *)0x0) {
            *(undefined4 *)((int)this + 4) = 0;
          }
          else {
            iVar6 = (**(code **)(**(int **)((int)this + 8) + 0x28))();
            puVar7 = FUN_10010b90(pvVar8,iVar6);
            *(undefined4 **)((int)this + 4) = puVar7;
          }
          puVar7 = (undefined4 *)FUN_10013a4b(0x20);
          if (puVar7 == (undefined4 *)0x0) {
            *(undefined4 *)((int)this + 0xc) = 0;
          }
          else {
            piVar2 = *(int **)((int)this + 8);
            local_38 = puVar7;
            FUN_10010e80(puVar7,piVar2);
            local_8 = 10;
            *local_38 = &PTR_FUN_100308c8;
            uVar5 = (**(code **)(*piVar2 + 0x34))();
            local_8 = 0xffffffff;
            local_38[7] = uVar5;
            *(undefined4 **)((int)this + 0xc) = local_38;
          }
          (**(code **)(**(int **)((int)this + 0xc) + 0x18))(param_1);
        }
      }
      else if (iVar6 < 0x100) {
        if (iVar6 == 0xff) {
          local_54 = 1;
        }
        else {
          if (iVar6 != 0xa1) goto LAB_1001190a;
          iVar6 = *param_1;
          *param_1 = iVar6 + 2;
          uVar5 = FUN_10010710(param_1);
          *param_1 = (int)(short)uVar5 + iVar6 + 2;
        }
      }
      else {
        if (iVar6 != 0xc00) {
          if ((iVar6 < 0x8200) || (0x8201 < iVar6)) goto LAB_1001190a;
          puVar7 = (undefined4 *)FUN_10013a4b(0x14);
          if (puVar7 == (undefined4 *)0x0) {
            local_44 = (undefined4 *)0x0;
          }
          else {
            local_1c = puVar7;
            FUN_1001f676(puVar7);
            local_8 = 0xb;
            FUN_1001baad(local_1c + 2);
            local_8 = CONCAT31(local_8._1_3_,0xc);
            *local_1c = &PTR_FUN_100305b8;
            FUN_1001bc00(local_1c + 2,(uint *)s_QuickTime_PICT_images_are_not_su_10034614);
            local_8 = 0xffffffff;
            local_44 = local_1c;
          }
          ppuVar9 = &local_44;
          goto LAB_10011cf4;
        }
        *param_1 = *param_1 + 0x18;
      }
    } while (local_54 == 0);
  }
  else if ((*pcVar1 == '\x11') && (pcVar1[1] == '\x01')) {
    bVar3 = false;
    *param_1 = (int)(pcVar1 + 2);
    do {
      uVar4 = FUN_100106f0(param_1);
      switch(uVar4) {
      case 1:
        uVar5 = FUN_10010710(param_1);
        *param_1 = *param_1 + (short)uVar5 + -2;
        break;
      default:
        puVar7 = (undefined4 *)FUN_10013a4b(0x14);
        if (puVar7 == (undefined4 *)0x0) {
          local_40 = (undefined4 *)0x0;
        }
        else {
          local_18 = puVar7;
          FUN_1001f676(puVar7);
          local_8 = 0xd;
          FUN_1001baad(local_18 + 2);
          local_8 = CONCAT31(local_8._1_3_,0xe);
          *local_18 = &PTR_FUN_100305b8;
          FUN_1001bc00(local_18 + 2,(uint *)s_Unknown_PICT_opcode_encountered__100345f0);
          local_8 = 0xffffffff;
          local_40 = local_18;
        }
        FUN_10013d3b(&local_40,&DAT_100344f0);
        break;
      case 0x90:
        break;
      case 0x98:
        puVar7 = (undefined4 *)FUN_10013a4b(0x18);
        if (puVar7 == (undefined4 *)0x0) {
          *(undefined4 *)((int)this + 8) = 0;
        }
        else {
          local_3c = puVar7;
          FUN_100107a0(puVar7,param_1);
          local_8 = 0xffffffff;
          *local_3c = &PTR_FUN_10030908;
          *(undefined4 **)((int)this + 8) = local_3c;
        }
        pvVar8 = (void *)FUN_10013a4b(0x80c);
        if (pvVar8 == (void *)0x0) {
          *(undefined4 *)((int)this + 4) = 0;
        }
        else {
          puVar7 = FUN_10010b90(pvVar8,1);
          *(undefined4 **)((int)this + 4) = puVar7;
        }
        *param_1 = *param_1 + 0x12;
        puVar7 = (undefined4 *)FUN_10013a4b(0x1c);
        if (puVar7 == (undefined4 *)0x0) {
          *(undefined4 *)((int)this + 0xc) = 0;
        }
        else {
          local_2c = puVar7;
          FUN_10010e80(puVar7,*(int **)((int)this + 8));
          local_8 = 0xffffffff;
          *local_2c = &PTR_FUN_100308e8;
          *local_2c = &PTR_FUN_10030940;
          *(undefined4 **)((int)this + 0xc) = local_2c;
        }
        (**(code **)(**(int **)((int)this + 0xc) + 0x18))(param_1);
        break;
      case 0xff:
        bVar3 = true;
      }
    } while (!bVar3);
  }
  else {
    puVar7 = (undefined4 *)FUN_10013a4b(0x14);
    if (puVar7 == (undefined4 *)0x0) {
      local_5c = (undefined4 *)0x0;
    }
    else {
      local_58 = puVar7;
      FUN_1001f676(puVar7);
      local_8 = 0x12;
      FUN_1001baad(local_58 + 2);
      local_8 = CONCAT31(local_8._1_3_,0x13);
      *local_58 = &PTR_FUN_100305b8;
      FUN_1001bc00(local_58 + 2,(uint *)s_Incorrect_PICT_header_encountere_100345cc);
      local_8 = 0xffffffff;
      local_5c = local_58;
    }
    FUN_10013d3b(&local_5c,&DAT_100344f0);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}


