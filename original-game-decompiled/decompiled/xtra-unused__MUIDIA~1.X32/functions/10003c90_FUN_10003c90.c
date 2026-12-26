
/* ==== FUN_10003c90 @ 10003c90 ==== 
 * signature: int __thiscall FUN_10003c90(void * this, undefined4 param_1)
 * body: 10003c90-10003d95
 */

int __thiscall FUN_10003c90(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a8 [392];
  int local_20;
  int local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10003d96;
  *unaff_FS_OFFSET = &local_10;
  local_14 = (int *)0x0;
  local_18 = &PTR_FUN_10020830;
  puVar1 = (undefined4 *)FUN_10018610();
  (**(code **)*puVar1)(puVar1,&DAT_10020248,&local_14);
  if (local_14 == (int *)0x0) {
    FUN_100175c0(local_1a8,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
    __CxxThrowException_8(local_1a8,&DAT_100220b8);
  }
  local_8 = 0;
  iVar2 = (**(code **)(*local_14 + 0x38))(local_14,param_1,&local_1c);
  if (iVar2 != 0) {
    FUN_10017860(local_1a8,(char *)0x0,(char *)0x0,0,iVar2);
    __CxxThrowException_8(local_1a8,&DAT_10021e98);
  }
  local_20 = 0;
  if (0 < *(int *)this) {
    piVar3 = *(int **)((int)this + 4);
    do {
      if (*piVar3 == local_1c) {
        local_8 = 0xffffffff;
        FUN_10003da0();
        goto LAB_10003d74;
      }
      piVar3 = piVar3 + 1;
      local_20 = local_20 + 1;
    } while (local_20 < *(int *)this);
  }
  local_8 = 0xffffffff;
  FUN_10003da0();
  local_20 = -1;
LAB_10003d74:
  *unaff_FS_OFFSET = local_10;
  return local_20;
}


