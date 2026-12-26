
/* ==== FUN_10008e80 @ 10008e80 ==== 
 * signature: undefined4 * __thiscall FUN_10008e80(void * this, undefined4 * param_1)
 * body: 10008e80-100090bf
 */

undefined4 * __thiscall FUN_10008e80(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_328 [392];
  undefined4 *local_1a0;
  undefined1 local_19c [392];
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100090dd;
  *unaff_FS_OFFSET = &local_10;
  *(undefined4 *)this = 3;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  puVar1 = (undefined4 *)FUN_10013c20(8);
  local_8 = 0;
  local_14 = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = 0;
    *puVar1 = &PTR_FUN_10020830;
    puVar2 = (undefined4 *)FUN_10018610();
    (**(code **)*puVar2)(puVar2,&DAT_10020248,puVar1 + 1);
    if (puVar1[1] == 0) {
      FUN_100175c0(local_328,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
      __CxxThrowException_8(local_328,&DAT_100220b8);
    }
  }
  local_8 = 0xffffffff;
  *(undefined4 **)((int)this + 0x14) = puVar1;
  local_1a0 = (undefined4 *)FUN_10013c20(8);
  local_8 = 1;
  puVar1 = (undefined4 *)0x0;
  if (local_1a0 != (undefined4 *)0x0) {
    puVar1 = FUN_10008850(local_1a0);
  }
  local_8 = 0xffffffff;
  *(undefined4 **)((int)this + 0x18) = puVar1;
  puVar1 = (undefined4 *)FUN_10013c20(8);
  local_8 = 2;
  local_14 = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    piVar3 = puVar1 + 1;
    *piVar3 = 0;
    *puVar1 = &PTR_FUN_10020b50;
    puVar2 = (undefined4 *)FUN_10018610();
    (**(code **)*puVar2)(puVar2,&DAT_10020258,piVar3);
    if (*piVar3 == 0) {
      FUN_100175c0(local_328,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
      __CxxThrowException_8(local_328,&DAT_100220b8);
    }
  }
  local_8 = 0xffffffff;
  *(undefined4 **)((int)this + 0x1c) = puVar1;
  puVar1 = (undefined4 *)FUN_10013c20(0x28);
  *(undefined4 **)((int)this + 0x20) = puVar1;
  for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  iVar4 = (**(code **)*param_1)(param_1,&DAT_100202c8,(int)this + 0x10);
  if (*(int *)((int)this + 0x10) == 0) {
    FUN_10017f30(local_19c,s_Couldn_t_create_IMoaNotification_1002a450,(char *)0x0,0,0x80040002);
    __CxxThrowException_8(local_19c,&DAT_10022248);
  }
  if (iVar4 != 0) {
    FUN_10017f30(local_19c,(char *)0x0,(char *)0x0,0,iVar4);
    __CxxThrowException_8(local_19c,&DAT_10022248);
  }
  piVar3 = (int *)FUN_10018610();
  (**(code **)(*piVar3 + 0xc))(piVar3,&DAT_100206f8,&DAT_100206b8,(int)this + 0xc);
  if (*(int *)((int)this + 0xc) == 0) {
    FUN_10017f30(local_19c,s_Couldn_t_create_IMuiDialog_1002a434,(char *)0x0,0,0x80040002);
    __CxxThrowException_8(local_19c,&DAT_10022248);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


