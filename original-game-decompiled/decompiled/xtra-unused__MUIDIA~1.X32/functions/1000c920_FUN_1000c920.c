
/* ==== FUN_1000c920 @ 1000c920 ==== 
 * signature: int __thiscall FUN_1000c920(void * this, int param_1)
 * body: 1000c920-1000cb5f;1000cb6b-1000cb7d
 */

/* WARNING: Type propagation algorithm not settling */

int __thiscall FUN_1000c920(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *unaff_FS_OFFSET;
  undefined1 local_340 [388];
  undefined **local_1bc;
  int *local_1b8;
  undefined1 local_1b4 [140];
  undefined1 local_128 [252];
  int local_2c;
  undefined1 local_28 [12];
  int local_1c [4];
  code *pcStack_c;
  undefined4 local_8;
  
  local_1c[3] = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000cb86;
  *unaff_FS_OFFSET = (int)(local_1c + 3);
  local_1c[1] = 0;
  local_1c[2] = 0;
  if (param_1 == 0) {
    local_2c = -0x7ffbf828;
    goto LAB_1000c957;
  }
  FUN_10015150(local_28,param_1 + 0x10,0);
  local_8 = 1;
  iVar2 = FUN_1000d100(local_28);
  if (iVar2 != -1) {
    local_8 = 0xffffffff;
    FUN_1000cb90();
    local_2c = 0;
    goto LAB_1000c957;
  }
  iVar5 = param_1 + 4;
  piVar1 = *(int **)(*(int *)((int)this + 0x14) + 4);
  iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,iVar5,local_1c);
  if (iVar2 != 0) {
    local_8 = 0xffffffff;
    FUN_1000cb90();
    local_2c = -0x7ffbf82e;
    goto LAB_1000c957;
  }
  if (local_1c[0] == 1) {
    local_2c = 0;
    piVar1 = *(int **)(*(int *)((int)this + 0x14) + 4);
    iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,iVar5,&local_2c);
    if (iVar2 != 0) {
      local_8 = 0xffffffff;
      FUN_1000cb90();
      local_2c = -0x7ffbf82e;
      goto LAB_1000c957;
    }
    local_1c[1] = 1;
    local_1c[2] = local_2c;
  }
  else {
    if (local_1c[0] == 3) {
      piVar1 = *(int **)(*(int *)((int)this + 0x14) + 4);
      iVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,iVar5,local_128,0xff);
      if (iVar2 != 0) {
        local_8 = 0xffffffff;
        FUN_1000cb90();
        local_2c = -0x7ffbf82e;
        goto LAB_1000c957;
      }
      piVar1 = *(int **)(*(int *)((int)this + 0x18) + 4);
      iVar2 = (**(code **)(*piVar1 + 0x40))(piVar1,local_128,local_1c + 1);
      if (iVar2 == 0) goto LAB_1000cab9;
      FUN_10017dd0(local_340,(char *)0x0,(char *)0x0,0,0x800407d8);
      puVar3 = local_340;
    }
    else {
      if (local_1c[0] == 0xb) {
        local_8 = 0xffffffff;
        FUN_1000cb90();
        local_2c = 0;
        goto LAB_1000c957;
      }
      FUN_10017dd0(local_1b4,(char *)0x0,(char *)0x0,0,0x800407d8);
      puVar3 = local_1b4;
    }
    __CxxThrowException_8(puVar3,&DAT_10023220);
  }
LAB_1000cab9:
  local_1b8 = (int *)0x0;
  local_1bc = &PTR_FUN_10020b54;
  puVar4 = (undefined4 *)FUN_10018610();
  (**(code **)*puVar4)(puVar4,&DAT_100205d8,&local_1b8);
  if (local_1b8 == (int *)0x0) {
    FUN_100175c0(local_1b4,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
    __CxxThrowException_8(local_1b4,&DAT_100220b8);
  }
  local_8._0_1_ = 2;
  local_2c = (**(code **)(*local_1b8 + 0x10))(local_1b8,local_1c + 1,iVar5);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_1000cb60();
  local_8 = 0xffffffff;
  if (local_2c == 0) {
    FUN_1000cb90();
  }
  else {
    FUN_1000cb90();
    local_2c = -0x7ffbf82e;
  }
LAB_1000c957:
  *unaff_FS_OFFSET = local_1c[3];
  return local_2c;
}


