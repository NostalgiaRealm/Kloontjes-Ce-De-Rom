
/* ==== FUN_100047f0 @ 100047f0 ==== 
 * signature: undefined __thiscall FUN_100047f0(void * this, int param_1)
 * body: 100047f0-1000488f;1000489a-100048e1;100048ea-100048fa;10004905-1000494f;1000495a-100049a5;100049b9-10004a32;10004a46-10004a5e
 */

void __thiscall FUN_100047f0(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  CException *pCVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_1c;
  CException *local_18;
  CException *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10004c0f;
  *unaff_FS_OFFSET = &local_10;
  local_14 = (CException *)FUN_10016fd7(0x24);
  piVar1 = (int *)0x0;
  local_8 = 0;
  if (local_14 != (void *)0x0) {
    piVar1 = FUN_10001c50(local_14,*(int *)(param_1 + 0x10));
  }
  local_8 = 0xffffffff;
  *(int **)((int)this + 8) = piVar1;
  iVar2 = (**(code **)(*piVar1 + 0x1c))();
  if (iVar2 < 9) {
    pCVar3 = (CException *)FUN_10016fd7(0x608);
    local_8 = 1;
    puVar4 = (undefined4 *)0x0;
    local_14 = pCVar3;
    if (pCVar3 != (CException *)0x0) {
      iVar2 = FUN_1000d350(param_1);
      puVar4 = FUN_10002650(pCVar3,*(int *)(param_1 + 0x14),iVar2);
    }
    local_8 = 0xffffffff;
    *(undefined4 **)((int)this + 4) = puVar4;
  }
  else {
    iVar2 = (**(code **)(**(int **)((int)this + 8) + 0x24))();
    if (iVar2 == 0) {
      local_14 = (CException *)FUN_10016fd7(0x608);
      if (local_14 == (CException *)0x0) {
        pCVar3 = (CException *)0x0;
      }
      else {
        *(undefined ***)local_14 = &PTR_FUN_1001f91c;
        *(undefined4 *)(local_14 + 4) = 0;
        *(undefined ***)local_14 = &PTR_FUN_1001f6b0;
        pCVar3 = local_14;
      }
      local_8 = 0xffffffff;
      *(CException **)((int)this + 4) = pCVar3;
    }
    else {
      iVar2 = (**(code **)(**(int **)((int)this + 8) + 0x24))();
      if (iVar2 == 3) {
        local_14 = (CException *)FUN_10016fd7(0x608);
        local_8 = 4;
        puVar4 = (undefined4 *)0x0;
        if (local_14 != (CException *)0x0) {
          puVar4 = FUN_10002650(local_14,*(int *)(param_1 + 0x14),3);
        }
        local_8 = 0xffffffff;
        *(undefined4 **)((int)this + 4) = puVar4;
      }
      else {
        local_18 = (CException *)FUN_10016fd7(0xc);
        local_8 = 5;
        local_14 = local_18;
        if (local_18 == (CException *)0x0) {
          local_18 = (CException *)0x0;
        }
        else {
          CException::CException(local_18);
          local_8._0_1_ = 6;
          FUN_1001702a((undefined4 *)(local_18 + 8));
          local_8 = CONCAT31(local_8._1_3_,7);
          *(undefined ***)local_18 = &PTR_FUN_1001f690;
          CString::operator=((CString *)(local_18 + 8),s_Unsupported_direct_color_packing_10024400);
        }
        local_8 = 0xffffffff;
        __CxxThrowException_8(&local_18,&DAT_10021ad8);
      }
    }
  }
  uVar5 = (**(code **)(**(int **)((int)this + 8) + 0x24))();
  switch(uVar5) {
  case 0:
  case 3:
    iVar2 = (**(code **)(**(int **)((int)this + 8) + 0x1c))();
    if (iVar2 < 9) {
      local_14 = (CException *)FUN_10016fd7(0x10);
      if (local_14 == (CException *)0x0) {
        pCVar3 = (CException *)0x0;
      }
      else {
        uVar5 = *(undefined4 *)((int)this + 8);
        *(undefined ***)local_14 = &PTR_FUN_1001f91c;
        *(undefined4 *)(local_14 + 4) = uVar5;
        *(undefined4 *)(local_14 + 8) = 0;
        *(undefined4 *)(local_14 + 0xc) = 0;
        *(undefined ***)local_14 = &PTR_FUN_1001f6e0;
        *(undefined ***)local_14 = &PTR_FUN_1001f740;
        pCVar3 = local_14;
      }
      local_8 = 0xffffffff;
      *(CException **)((int)this + 0xc) = pCVar3;
    }
    else {
      local_14 = (CException *)FUN_10016fd7(0x10);
      if (local_14 == (CException *)0x0) {
        pCVar3 = (CException *)0x0;
      }
      else {
        uVar5 = *(undefined4 *)((int)this + 8);
        *(undefined ***)local_14 = &PTR_FUN_1001f91c;
        *(undefined4 *)(local_14 + 4) = uVar5;
        *(undefined4 *)(local_14 + 8) = 0;
        *(undefined4 *)(local_14 + 0xc) = 0;
        *(undefined ***)local_14 = &PTR_FUN_1001f6e0;
        *(undefined ***)local_14 = &PTR_FUN_1001f710;
        pCVar3 = local_14;
      }
      local_8 = 0xffffffff;
      *(CException **)((int)this + 0xc) = pCVar3;
    }
    goto LAB_10004bd7;
  case 1:
  case 2:
    pCVar3 = (CException *)FUN_10016fd7(0xc);
    local_8 = 0x11;
    local_14 = pCVar3;
    if (pCVar3 == (CException *)0x0) {
      local_18 = (CException *)0x0;
    }
    else {
      CException::CException(pCVar3);
      local_8._0_1_ = 0x12;
      FUN_1001702a((undefined4 *)(pCVar3 + 8));
      local_8 = CONCAT31(local_8._1_3_,0x13);
      *(undefined ***)pCVar3 = &PTR_FUN_1001f690;
      CString::operator=((CString *)(pCVar3 + 8),s_RLE_compressed_DIBs_are_not_supp_100243d8);
      local_18 = pCVar3;
    }
    break;
  default:
    pCVar3 = (CException *)FUN_10016fd7(0xc);
    local_8 = 8;
    local_14 = pCVar3;
    if (pCVar3 == (CException *)0x0) {
      local_18 = (CException *)0x0;
    }
    else {
      CException::CException(pCVar3);
      local_8._0_1_ = 9;
      FUN_1001702a((undefined4 *)(pCVar3 + 8));
      local_8 = CONCAT31(local_8._1_3_,10);
      *(undefined ***)pCVar3 = &PTR_FUN_1001f690;
      CString::operator=((CString *)(pCVar3 + 8),s_Unsupported_DIB_compression_type_100243b4);
      local_18 = pCVar3;
    }
  }
  local_8 = 0xffffffff;
  __CxxThrowException_8(&local_18,&DAT_10021ad8);
LAB_10004bd7:
  local_1c = *(undefined4 *)(param_1 + 0x18);
  FUN_10002a10(*(void **)((int)this + 0xc),&local_1c);
  *unaff_FS_OFFSET = local_10;
  return;
}


