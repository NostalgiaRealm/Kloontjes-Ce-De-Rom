
/* ==== FUN_10002650 @ 10002650 ==== 
 * signature: undefined4 * __thiscall FUN_10002650(void * this, int param_1, int param_2)
 * body: 10002650-100026d9;100026ed-10002764
 */

undefined4 * __thiscall FUN_10002650(void *this,int param_1,int param_2)

{
  short *psVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *unaff_FS_OFFSET;
  CException *local_1c;
  void *local_18;
  CException *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000276f;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_1001f91c;
  *(undefined ***)this = &PTR_FUN_1001f6b0;
  if (0x100 < param_2) {
    local_18 = this;
    local_1c = (CException *)FUN_10016fd7(0xc);
    local_8._0_1_ = 1;
    local_14 = local_1c;
    if (local_1c == (CException *)0x0) {
      local_1c = (CException *)0x0;
    }
    else {
      CException::CException(local_1c);
      local_8._0_1_ = 2;
      FUN_1001702a((undefined4 *)(local_1c + 8));
      local_8._0_1_ = 3;
      *(undefined ***)local_1c = &PTR_FUN_1001f690;
      CString::operator=((CString *)(local_1c + 8),s_Can_t_build_a_color_table_with_m_10024238);
    }
    local_8 = (uint)local_8._1_3_ << 8;
    __CxxThrowException_8(&local_1c,&DAT_10021ad8);
  }
  iVar2 = 0;
  *(int *)((int)this + 4) = param_2;
  if (0 < param_2) {
    psVar1 = (short *)((int)this + 8);
    pbVar3 = (byte *)(param_1 + 2);
    do {
      iVar2 = iVar2 + 1;
      *psVar1 = (ushort)*pbVar3 << 8;
      psVar1[1] = (ushort)pbVar3[-1] << 8;
      psVar1[2] = (ushort)pbVar3[-2] << 8;
      psVar1 = psVar1 + 3;
      pbVar3 = pbVar3 + 4;
    } while (iVar2 < *(int *)((int)this + 4));
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


