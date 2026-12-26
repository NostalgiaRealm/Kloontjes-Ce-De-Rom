
/* ==== FUN_10002e60 @ 10002e60 ==== 
 * signature: undefined __thiscall FUN_10002e60(void * this, int * param_1)
 * body: 10002e60-10002f3e;10002f52-10002f70
 */

void __thiscall FUN_10002e60(void *this,int *param_1)

{
  undefined1 *puVar1;
  LPVOID pvVar2;
  undefined4 uVar3;
  CException *this_00;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  undefined4 *unaff_FS_OFFSET;
  int iStack_24;
  CException *local_1c;
  void *local_18;
  CException *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10002f71;
  *unaff_FS_OFFSET = &uStack_10;
  local_18 = this;
  pvVar2 = GlobalLock(*(HGLOBAL *)((int)this + 8));
  if (pvVar2 == (LPVOID)0x0) {
    FUN_10016238();
  }
  local_1c = (CException *)(**(code **)(**(int **)((int)local_18 + 4) + 0x30))();
  local_14 = (CException *)(**(code **)(**(int **)((int)local_18 + 4) + 0x20))();
  iStack_24 = (**(code **)(**(int **)((int)local_18 + 4) + 0x18))();
  pvVar2 = (LPVOID)((int)pvVar2 + (iStack_24 + -1) * (int)local_14);
  uVar3 = (**(code **)(**(int **)((int)local_18 + 4) + 0x1c))();
  switch(uVar3) {
  case 1:
  case 4:
  case 8:
    if (0 < iStack_24) {
      do {
        iVar5 = 0;
        if (0 < (int)local_14) {
          do {
            puVar1 = (undefined1 *)((int)pvVar2 + iVar5);
            iVar5 = iVar5 + 1;
            *(undefined1 *)*param_1 = *puVar1;
            *param_1 = *param_1 + 1;
          } while (iVar5 < (int)local_14);
        }
        if (iVar5 < (int)local_1c) {
          iVar5 = (int)local_1c - iVar5;
          do {
            *(undefined1 *)*param_1 = 0;
            *param_1 = *param_1 + 1;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
        pvVar2 = (LPVOID)((int)pvVar2 - (int)local_14);
        iStack_24 = iStack_24 + -1;
      } while (iStack_24 != 0);
    }
    break;
  case 2:
    if (0 < iStack_24) {
      do {
        iVar6 = 0;
        iVar5 = iVar6;
        if (0 < (int)local_14 * 2) {
          do {
            iVar6 = iVar5 + 2;
            pbVar4 = (byte *)(iVar5 / 2 + (int)pvVar2);
            *(byte *)*param_1 = (*pbVar4 & 0xc3) >> 2;
            *(byte *)*param_1 = *(byte *)*param_1 | (*pbVar4 & 0x30) >> 4;
            iVar5 = *param_1;
            *param_1 = iVar5 + 1;
            *(byte *)(iVar5 + 1) = (*pbVar4 & 0xc) << 2;
            *(byte *)*param_1 = *(byte *)*param_1 | *pbVar4 & 3;
            *param_1 = *param_1 + 1;
            iVar5 = iVar6;
          } while (iVar6 < (int)local_14 * 2);
        }
        if (iVar6 < (int)local_1c) {
          iVar6 = (int)local_1c - iVar6;
          do {
            *(undefined1 *)*param_1 = 0;
            *param_1 = *param_1 + 1;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        pvVar2 = (LPVOID)((int)pvVar2 - (int)local_14);
        iStack_24 = iStack_24 + -1;
      } while (iStack_24 != 0);
    }
    break;
  default:
    GlobalUnlock(*(HGLOBAL *)((int)local_18 + 8));
    this_00 = (CException *)FUN_10016fd7(0xc);
    local_8 = 0;
    local_14 = this_00;
    if (this_00 == (CException *)0x0) {
      local_1c = (CException *)0x0;
    }
    else {
      CException::CException(this_00);
      local_8._0_1_ = 1;
      FUN_1001702a((undefined4 *)(this_00 + 8));
      local_8 = CONCAT31(local_8._1_3_,2);
      *(undefined ***)this_00 = &PTR_FUN_1001f690;
      CString::operator=((CString *)(this_00 + 8),s_Image_is_an_unsupported_bit_dept_10024270);
      local_1c = this_00;
    }
    local_8 = 0xffffffff;
    __CxxThrowException_8(&local_1c,&DAT_10021ad8);
  }
  GlobalUnlock(*(HGLOBAL *)((int)local_18 + 8));
  *unaff_FS_OFFSET = uStack_10;
  return;
}


