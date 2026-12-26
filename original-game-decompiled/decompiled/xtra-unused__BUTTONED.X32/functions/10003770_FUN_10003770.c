
/* ==== FUN_10003770 @ 10003770 ==== 
 * signature: undefined __thiscall FUN_10003770(void * this, int * param_1)
 * body: 10003770-10003856;1000386a-10003888;1000389d-100039a5
 */

void __thiscall FUN_10003770(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  CException *pCVar3;
  int iVar4;
  CException *pCVar5;
  undefined4 *unaff_FS_OFFSET;
  int local_28;
  int local_24;
  CException *local_18;
  CException *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10003889;
  *unaff_FS_OFFSET = &local_10;
  local_18 = GlobalLock(*(HGLOBAL *)((int)this + 8));
  if (local_18 == (CException *)0x0) {
    FUN_10016238();
  }
  local_14 = (CException *)(**(code **)(**(int **)((int)this + 4) + 0x20))();
  iVar1 = (**(code **)(**(int **)((int)this + 4) + 0x30))();
  local_24 = (**(code **)(**(int **)((int)this + 4) + 0x18))();
  local_18 = local_18 + (local_24 + -1) * (int)local_14;
  iVar2 = (**(code **)(**(int **)((int)this + 4) + 0x1c))();
  if (iVar2 == 0x10) {
    if (0 < local_24) {
      do {
        iVar2 = 0;
        if (0 < (int)local_14) {
          do {
            iVar4 = iVar2 + 2;
            *(CException *)(*param_1 + -2 + iVar4) = local_18[iVar2 + 1];
            *(CException *)(*param_1 + -1 + iVar4) = local_18[iVar2];
            iVar2 = iVar4;
          } while (iVar4 < (int)local_14);
        }
        *param_1 = *param_1 + iVar1;
        local_18 = local_18 + -(int)local_14;
        local_24 = local_24 + -1;
      } while (local_24 != 0);
    }
  }
  else if (iVar2 == 0x18) {
    if (0 < local_24) {
      do {
        iVar2 = 0;
        if (0 < (int)local_14) {
          do {
            iVar4 = iVar2 + 3;
            *(CException *)(*param_1 + -3 + iVar4) = local_18[iVar2 + 2];
            *(CException *)(*param_1 + -2 + iVar4) = (local_18 + iVar2)[1];
            *(CException *)(*param_1 + -1 + iVar4) = local_18[iVar2];
            iVar2 = iVar4;
          } while (iVar4 < (int)local_14);
        }
        *param_1 = *param_1 + iVar1;
        local_18 = local_18 + -(int)local_14;
        local_24 = local_24 + -1;
      } while (local_24 != 0);
    }
  }
  else if (iVar2 == 0x20) {
    if (0 < local_24) {
      do {
        if (0 < (int)(local_14 + ((int)local_14 >> 0x1f & 3)) >> 2) {
          iVar2 = 0;
          pCVar3 = local_18;
          local_28 = (int)(local_14 + ((int)local_14 >> 0x1f & 3)) >> 2;
          do {
            pCVar5 = (CException *)(*param_1 + iVar2);
            iVar2 = iVar2 + 4;
            *pCVar5 = pCVar3[3];
            local_28 = local_28 + -1;
            pCVar5[1] = pCVar3[2];
            pCVar5[2] = pCVar3[1];
            pCVar5[3] = *pCVar3;
            pCVar3 = pCVar3 + 4;
          } while (local_28 != 0);
        }
        *param_1 = *param_1 + iVar1;
        local_18 = local_18 + -(int)local_14;
        local_24 = local_24 + -1;
      } while (local_24 != 0);
    }
  }
  else {
    GlobalUnlock(*(HGLOBAL *)((int)this + 8));
    pCVar3 = (CException *)FUN_10016fd7(0xc);
    local_8 = 0;
    local_14 = pCVar3;
    if (pCVar3 == (CException *)0x0) {
      local_18 = (CException *)0x0;
    }
    else {
      CException::CException(pCVar3);
      local_8._0_1_ = 1;
      FUN_1001702a((undefined4 *)(pCVar3 + 8));
      local_8 = CONCAT31(local_8._1_3_,2);
      *(undefined ***)pCVar3 = &PTR_FUN_1001f690;
      CString::operator=((CString *)(pCVar3 + 8),s_Image_is_an_unsupported_bit_dept_10024270);
      local_18 = pCVar3;
    }
    local_8 = 0xffffffff;
    __CxxThrowException_8(&local_18,&DAT_10021ad8);
  }
  GlobalUnlock(*(HGLOBAL *)((int)this + 8));
  *unaff_FS_OFFSET = local_10;
  return;
}


