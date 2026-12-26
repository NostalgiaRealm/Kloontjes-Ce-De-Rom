
/* ==== FUN_10003b70 @ 10003b70 ==== 
 * signature: undefined __thiscall FUN_10003b70(void * this, int * param_1)
 * body: 10003b70-10004049;1000410f-100042d8;10004324-10004370;10004384-100043a2
 */

void __thiscall FUN_10003b70(void *this,int *param_1)

{
  char *pcVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  CException *pCVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  CException **ppCVar9;
  CException *pCVar10;
  CString *this_00;
  undefined4 *unaff_FS_OFFSET;
  CException *local_2c;
  CException *local_28;
  CException *local_24;
  CException *local_20;
  CException *local_1c;
  CException *local_18;
  CException *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100043a3;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = *param_1 + 2;
  uVar3 = FUN_10001bc0(param_1);
  *(int *)((int)this + 0x14) = (int)(short)uVar3;
  uVar3 = FUN_10001bc0(param_1);
  *(int *)((int)this + 0x10) = (int)(short)uVar3;
  uVar3 = FUN_10001bc0(param_1);
  *(int *)((int)this + 0x1c) = (int)(short)uVar3;
  uVar3 = FUN_10001bc0(param_1);
  *(int *)((int)this + 0x18) = (int)(short)uVar3;
  pcVar1 = (char *)*param_1;
  if ((((*pcVar1 == '\0') && (pcVar1[1] == '\x11')) && (pcVar1[2] == '\x02')) && (pcVar1[3] == -1))
  {
    local_20 = (CException *)0x0;
    *param_1 = (int)(pcVar1 + 4);
    do {
      uVar4 = FUN_10001bc0(param_1);
      uVar4 = uVar4 & 0xffff;
      if (uVar4 < 0x1f) {
        if (uVar4 != 0x1e) {
          if (uVar4 == 1) {
            uVar3 = FUN_10001bc0(param_1);
            *param_1 = *param_1 + (short)uVar3 + -2;
          }
          else {
LAB_10003c95:
            pCVar5 = (CException *)FUN_10016fd7(0xc);
            local_8 = 0;
            pCVar10 = (CException *)0x0;
            local_1c = pCVar5;
            if (pCVar5 != (CException *)0x0) {
              local_14 = pCVar5;
              CException::CException(pCVar5);
              local_8._0_1_ = 1;
              FUN_1001702a((undefined4 *)(pCVar5 + 8));
              local_8 = CONCAT31(local_8._1_3_,2);
              *(undefined ***)pCVar5 = &PTR_FUN_1001f690;
              CString::operator=((CString *)(pCVar5 + 8),s_Unknown_PICT_opcode_encountered__10024340
                                );
              pCVar10 = pCVar5;
            }
            ppCVar9 = &local_2c;
            local_2c = pCVar10;
LAB_10004028:
            local_8 = 0xffffffff;
            __CxxThrowException_8(ppCVar9,&DAT_10021ad8);
          }
        }
      }
      else {
        if (0x98 < uVar4) {
          if (uVar4 < 0xa1) {
            if (uVar4 == 0xa0) {
              *param_1 = *param_1 + 2;
            }
            else {
              if (uVar4 != 0x9a) goto LAB_10003c95;
              *param_1 = *param_1 + 4;
              local_1c = (CException *)FUN_10016fd7(0x24);
              local_8 = 0xc;
              puVar8 = (undefined4 *)0x0;
              if (local_1c != (CException *)0x0) {
                puVar8 = FUN_10001930(local_1c,param_1);
              }
              local_8 = 0xffffffff;
              *(undefined4 **)((int)this + 8) = puVar8;
              local_14 = (CException *)FUN_10016fd7(0x608);
              if (local_14 == (CException *)0x0) {
                pCVar10 = (CException *)0x0;
              }
              else {
                *(undefined ***)local_14 = &PTR_FUN_1001f91c;
                *(undefined4 *)(local_14 + 4) = 0;
                *(undefined ***)local_14 = &PTR_FUN_1001f6b0;
                pCVar10 = local_14;
                local_1c = local_14;
              }
              local_8 = 0xffffffff;
              *(CException **)((int)this + 4) = pCVar10;
              *param_1 = *param_1 + 0x12;
              local_1c = (CException *)FUN_10016fd7(0x10);
              pCVar10 = (CException *)0x0;
              if (local_1c != (CException *)0x0) {
                uVar3 = *(undefined4 *)((int)this + 8);
                *(undefined ***)local_1c = &PTR_FUN_1001f91c;
                *(undefined4 *)(local_1c + 4) = uVar3;
                *(undefined4 *)(local_1c + 8) = 0;
                *(undefined4 *)(local_1c + 0xc) = 0;
                *(undefined ***)local_1c = &PTR_FUN_1001f6e0;
                *(undefined ***)local_1c = &PTR_FUN_1001f710;
                pCVar10 = local_1c;
                local_14 = local_1c;
              }
              local_8 = 0xffffffff;
              *(CException **)((int)this + 0xc) = pCVar10;
              FUN_10002930(pCVar10,param_1);
            }
          }
          else if (uVar4 < 0x100) {
            if (uVar4 == 0xff) {
              local_20 = (CException *)0x1;
            }
            else {
              if (uVar4 != 0xa1) goto LAB_10003c95;
              iVar7 = *param_1;
              *param_1 = iVar7 + 2;
              uVar3 = FUN_10001bc0(param_1);
              *param_1 = (int)(short)uVar3 + iVar7 + 2;
            }
          }
          else {
            if (uVar4 != 0xc00) {
              if ((uVar4 < 0x8200) || (0x8201 < uVar4)) goto LAB_10003c95;
              local_18 = (CException *)FUN_10016fd7(0xc);
              local_8 = 0x12;
              if (local_18 == (CException *)0x0) {
                local_24 = (CException *)0x0;
              }
              else {
                local_14 = local_18;
                CException::CException(local_18);
                local_8._0_1_ = 0x13;
                this_00 = (CString *)(local_18 + 8);
                FUN_1001702a((undefined4 *)this_00);
                local_8 = CONCAT31(local_8._1_3_,0x14);
                *(undefined ***)local_18 = &PTR_FUN_1001f690;
                CString::operator=(this_00,s_QuickTime_PICT_images_are_not_su_10024364);
                local_24 = local_18;
              }
              ppCVar9 = &local_24;
              goto LAB_10004028;
            }
            *param_1 = *param_1 + 0x18;
          }
          goto LAB_1000402e;
        }
        if ((uVar4 != 0x98) && (uVar4 != 0x90)) goto LAB_10003c95;
        local_14 = (CException *)FUN_10016fd7(0x24);
        local_8 = 3;
        piVar6 = (int *)0x0;
        if (local_14 != (CException *)0x0) {
          piVar6 = FUN_10001930(local_14,param_1);
        }
        local_8 = 0xffffffff;
        *(int **)((int)this + 8) = piVar6;
        uVar3 = (**(code **)(*piVar6 + 0x40))();
        switch(uVar3) {
        case 1:
          iVar7 = (**(code **)(**(int **)((int)this + 8) + 0x48))();
          if (iVar7 != 0) goto switchD_10003d5a_caseD_2;
          local_14 = (CException *)FUN_10016fd7(0x608);
          local_8 = 7;
          puVar8 = (undefined4 *)0x0;
          if (local_14 != (CException *)0x0) {
            puVar8 = FUN_100023f0(local_14,1);
          }
          break;
        case 2:
        case 4:
        case 8:
switchD_10003d5a_caseD_2:
          local_14 = (CException *)FUN_10016fd7(0x608);
          local_8 = 8;
          puVar8 = (undefined4 *)0x0;
          if (local_14 != (CException *)0x0) {
            puVar8 = FUN_10002580(local_14,param_1);
          }
          break;
        default:
          pCVar5 = (CException *)FUN_10016fd7(0xc);
          local_8 = 4;
          pCVar10 = (CException *)0x0;
          local_1c = pCVar5;
          if (pCVar5 != (CException *)0x0) {
            local_14 = pCVar5;
            CException::CException(pCVar5);
            local_8._0_1_ = 5;
            FUN_1001702a((undefined4 *)(pCVar5 + 8));
            local_8 = CONCAT31(local_8._1_3_,6);
            *(undefined ***)pCVar5 = &PTR_FUN_1001f690;
            CString::operator=((CString *)(pCVar5 + 8),s_PICT_is_an_unsupported_bit_depth_10024390);
            pCVar10 = pCVar5;
          }
          local_8 = 0xffffffff;
          local_28 = pCVar10;
          __CxxThrowException_8(&local_28,&DAT_10021ad8);
          goto LAB_10003e3a;
        }
        local_8 = 0xffffffff;
        *(undefined4 **)((int)this + 4) = puVar8;
LAB_10003e3a:
        *param_1 = *param_1 + 0x12;
        local_1c = (CException *)FUN_10016fd7(0x10);
        if (local_1c == (CException *)0x0) {
          pCVar10 = (CException *)0x0;
        }
        else {
          uVar3 = *(undefined4 *)((int)this + 8);
          *(undefined ***)local_1c = &PTR_FUN_1001f91c;
          *(undefined4 *)(local_1c + 4) = uVar3;
          *(undefined4 *)(local_1c + 8) = 0;
          *(undefined4 *)(local_1c + 0xc) = 0;
          *(undefined ***)local_1c = &PTR_FUN_1001f6e0;
          *(undefined ***)local_1c = &PTR_FUN_1001f740;
          pCVar10 = local_1c;
          local_14 = local_1c;
        }
        local_8 = 0xffffffff;
        *(CException **)((int)this + 0xc) = pCVar10;
        FUN_10002930(pCVar10,param_1);
      }
LAB_1000402e:
    } while (local_20 == (CException *)0x0);
  }
  else if ((*pcVar1 == '\x11') && (pcVar1[1] == '\x01')) {
    local_14 = (CException *)0x0;
    *param_1 = (int)(pcVar1 + 2);
    do {
      uVar2 = FUN_10002a00(param_1);
      switch(uVar2) {
      case 1:
        uVar3 = FUN_10001bc0(param_1);
        *param_1 = *param_1 + (short)uVar3 + -2;
        break;
      default:
        pCVar5 = (CException *)FUN_10016fd7(0xc);
        local_8 = 0x15;
        pCVar10 = (CException *)0x0;
        local_20 = pCVar5;
        if (pCVar5 != (CException *)0x0) {
          local_18 = pCVar5;
          CException::CException(pCVar5);
          local_8._0_1_ = 0x16;
          FUN_1001702a((undefined4 *)(pCVar5 + 8));
          local_8 = CONCAT31(local_8._1_3_,0x17);
          *(undefined ***)pCVar5 = &PTR_FUN_1001f690;
          CString::operator=((CString *)(pCVar5 + 8),s_Unknown_PICT_opcode_encountered__10024340);
          pCVar10 = pCVar5;
        }
        local_8 = 0xffffffff;
        local_1c = pCVar10;
        __CxxThrowException_8(&local_1c,&DAT_10021ad8);
        break;
      case 0x90:
        break;
      case 0x98:
        local_20 = (CException *)FUN_10016fd7(0x24);
        local_8 = 0x18;
        puVar8 = (undefined4 *)0x0;
        if (local_20 != (void *)0x0) {
          puVar8 = FUN_10001930(local_20,param_1);
        }
        local_8 = 0xffffffff;
        *(undefined4 **)((int)this + 8) = puVar8;
        local_18 = (CException *)FUN_10016fd7(0x608);
        local_8 = 0x19;
        if (local_18 == (CException *)0x0) {
          puVar8 = (undefined4 *)0x0;
        }
        else {
          puVar8 = FUN_100023f0(local_18,1);
        }
        local_8 = 0xffffffff;
        *(undefined4 **)((int)this + 4) = puVar8;
        *param_1 = *param_1 + 0x12;
        local_20 = (CException *)FUN_10016fd7(0x10);
        if (local_20 == (CException *)0x0) {
          pCVar10 = (CException *)0x0;
        }
        else {
          uVar3 = *(undefined4 *)((int)this + 8);
          *(undefined ***)local_20 = &PTR_FUN_1001f91c;
          *(undefined4 *)(local_20 + 4) = uVar3;
          *(undefined4 *)(local_20 + 8) = 0;
          *(undefined4 *)(local_20 + 0xc) = 0;
          *(undefined ***)local_20 = &PTR_FUN_1001f6e0;
          *(undefined ***)local_20 = &PTR_FUN_1001f740;
          pCVar10 = local_20;
          local_18 = local_20;
        }
        local_8 = 0xffffffff;
        *(CException **)((int)this + 0xc) = pCVar10;
        FUN_10002930(pCVar10,param_1);
        break;
      case 0xa0:
        *param_1 = *param_1 + 2;
        break;
      case 0xa1:
        iVar7 = *param_1;
        *param_1 = iVar7 + 2;
        uVar3 = FUN_10001bc0(param_1);
        *param_1 = (int)(short)uVar3 + iVar7 + 2;
        break;
      case 0xff:
        local_14 = (CException *)0x1;
      }
    } while (local_14 == (CException *)0x0);
  }
  else {
    local_14 = (CException *)FUN_10016fd7(0xc);
    local_8 = 0x1d;
    local_18 = local_14;
    if (local_14 == (CException *)0x0) {
      local_14 = (CException *)0x0;
    }
    else {
      CException::CException(local_14);
      local_8._0_1_ = 0x1e;
      FUN_1001702a((undefined4 *)(local_14 + 8));
      local_8 = CONCAT31(local_8._1_3_,0x1f);
      *(undefined ***)local_14 = &PTR_FUN_1001f690;
      CString::operator=((CString *)(local_14 + 8),s_Incorrect_PICT_header_encountere_1002431c);
    }
    local_8 = 0xffffffff;
    __CxxThrowException_8(&local_14,&DAT_10021ad8);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}


