
/* ==== FUN_100034a0 @ 100034a0 ==== 
 * signature: undefined __thiscall FUN_100034a0(void * this, int * param_1, int * param_2)
 * body: 100034a0-10003516;1000352a-100035c3;100035e1-100035ff;10003614-100036e1
 */

void __thiscall FUN_100034a0(void *this,int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  CException *this_00;
  undefined4 *unaff_FS_OFFSET;
  CException *local_1c;
  CException *local_18;
  CException *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10003600;
  *unaff_FS_OFFSET = &local_10;
  local_14 = this;
  iVar1 = (**(code **)(**(int **)((int)this + 4) + 0x24))();
  if (iVar1 != 0) {
    local_1c = (CException *)FUN_10016fd7(0xc);
    local_8 = 0;
    local_18 = local_1c;
    if (local_1c == (CException *)0x0) {
      local_1c = (CException *)0x0;
    }
    else {
      CException::CException(local_1c);
      local_8._0_1_ = 1;
      FUN_1001702a((undefined4 *)(local_1c + 8));
      local_8 = CONCAT31(local_8._1_3_,2);
      *(undefined ***)local_1c = &PTR_FUN_1001f690;
      CString::operator=((CString *)(local_1c + 8),s_Unsupported_true_color_DIB_packi_100242f0);
    }
    local_8 = 0xffffffff;
    __CxxThrowException_8(&local_1c,&DAT_10021ad8);
  }
  iVar1 = (**(code **)(**(int **)((int)local_14 + 4) + 0x20))();
  iVar2 = (**(code **)(**(int **)((int)local_14 + 4) + 0x1c))();
  if (iVar2 == 0x10) {
    iVar2 = 0;
    if (0 < iVar1) {
      do {
        iVar2 = iVar2 + 2;
        *(undefined1 *)(*param_2 + -2 + iVar2) = *(undefined1 *)(*param_1 + -1 + iVar2);
        *(undefined1 *)(*param_2 + -1 + iVar2) = *(undefined1 *)(*param_1 + -2 + iVar2);
      } while (iVar2 < iVar1);
    }
  }
  else if (iVar2 == 0x18) {
    iVar2 = 0;
    if (0 < iVar1) {
      do {
        iVar2 = iVar2 + 3;
        *(undefined1 *)(*param_2 + -3 + iVar2) = *(undefined1 *)(*param_1 + -1 + iVar2);
        *(undefined1 *)(*param_2 + -2 + iVar2) = *(undefined1 *)(*param_1 + -2 + iVar2);
        *(undefined1 *)(*param_2 + -1 + iVar2) = *(undefined1 *)(*param_1 + -3 + iVar2);
      } while (iVar2 < iVar1);
    }
  }
  else {
    if (iVar2 != 0x20) {
      this_00 = (CException *)FUN_10016fd7(0xc);
      local_8 = 3;
      local_14 = this_00;
      if (this_00 == (CException *)0x0) {
        local_18 = (CException *)0x0;
      }
      else {
        CException::CException(this_00);
        local_8._0_1_ = 4;
        FUN_1001702a((undefined4 *)(this_00 + 8));
        local_8 = CONCAT31(local_8._1_3_,5);
        *(undefined ***)this_00 = &PTR_FUN_1001f690;
        CString::operator=((CString *)(this_00 + 8),s_Incorrect_bit_depth_for_CDirectI_100242b4);
        local_18 = this_00;
      }
      local_8 = 0xffffffff;
      __CxxThrowException_8(&local_18,&DAT_10021ad8);
      goto LAB_100036d0;
    }
    iVar2 = 0;
    if (0 < iVar1) {
      do {
        iVar2 = iVar2 + 4;
        *(undefined1 *)(*param_2 + -4 + iVar2) = *(undefined1 *)(*param_1 + -1 + iVar2);
        *(undefined1 *)(*param_2 + -3 + iVar2) = *(undefined1 *)(*param_1 + -2 + iVar2);
        *(undefined1 *)(*param_2 + -2 + iVar2) = *(undefined1 *)(*param_1 + -3 + iVar2);
        *(undefined1 *)(*param_2 + -1 + iVar2) = *(undefined1 *)(*param_1 + -4 + iVar2);
      } while (iVar2 < iVar1);
    }
  }
  *param_2 = *param_2 + iVar1;
  iVar1 = (**(code **)(**(int **)((int)local_14 + 4) + 0x30))();
  *param_1 = *param_1 + iVar1;
LAB_100036d0:
  *unaff_FS_OFFSET = local_10;
  return;
}


