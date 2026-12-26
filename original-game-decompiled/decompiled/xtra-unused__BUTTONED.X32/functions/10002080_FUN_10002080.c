
/* ==== FUN_10002080 @ 10002080 ==== 
 * signature: undefined __thiscall FUN_10002080(void * this, int * param_1)
 * body: 10002080-100021b0;100021c4-100021df
 */

void __thiscall FUN_10002080(void *this,int *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  CException *local_20;
  undefined1 local_1c [4];
  CException *local_18;
  code *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100021e0;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = *(code **)(*(int *)this + 0x40);
  iVar2 = (*local_14)();
  if (8 < iVar2) {
    FUN_10002360(param_1);
  }
  iVar2 = (*local_14)();
  if (iVar2 < 2) {
    (**(code **)(*(int *)this + 0x3c))();
  }
  else {
    (**(code **)(*(int *)this + 0x3c))();
  }
  FUN_10002020(param_1);
  FUN_10002020(param_1);
  FUN_10002020(param_1);
  pcVar1 = *(code **)(*(int *)this + 0x14);
  (*pcVar1)(local_1c);
  FUN_10002020(param_1);
  (*pcVar1)(local_1c);
  FUN_10002020(param_1);
  iVar2 = (**(code **)(*(int *)this + 0x48))();
  if (iVar2 == 0) goto LAB_100022c9;
  FUN_10002020(param_1);
  switch(*(undefined2 *)((int)this + 0x1c)) {
  case 1:
  case 2:
  case 4:
  case 8:
    break;
  default:
    local_20 = (CException *)FUN_10016fd7(0xc);
    local_8 = 0;
    local_18 = local_20;
    if (local_20 == (CException *)0x0) {
      local_20 = (CException *)0x0;
    }
    else {
      CException::CException(local_20);
      local_8._0_1_ = 1;
      FUN_1001702a((undefined4 *)(local_20 + 8));
      local_8 = CONCAT31(local_8._1_3_,2);
      *(undefined ***)local_20 = &PTR_FUN_1001f690;
      CString::operator=((CString *)(local_20 + 8),s_Invalid_bit_depth_in_Pict_write_r_100241e0);
    }
    local_8 = 0xffffffff;
    __CxxThrowException_8(&local_20,&DAT_10021ad8);
    goto LAB_10002207;
  case 0x10:
  case 0x20:
    break;
  case 0x18:
  }
  FUN_10002020(param_1);
LAB_10002207:
  FUN_10002360(param_1);
  FUN_10002380(param_1);
  FUN_10002380(param_1);
  FUN_10002020(param_1);
  (*local_14)();
  FUN_10002020(param_1);
  uVar3 = (**(code **)(*(int *)this + 0x1c))();
  switch(uVar3) {
  case 2:
  case 4:
  case 8:
    FUN_10002020(param_1);
    break;
  default:
    goto switchD_10002266_caseD_3;
  case 0x10:
    FUN_10002020(param_1);
    break;
  case 0x18:
    goto LAB_10002294;
  case 0x20:
LAB_10002294:
    FUN_10002020(param_1);
  }
  FUN_10002020(param_1);
switchD_10002266_caseD_3:
  FUN_10002360(param_1);
  FUN_10002360(param_1);
  FUN_10002360(param_1);
LAB_100022c9:
  *unaff_FS_OFFSET = uStack_10;
  return;
}


