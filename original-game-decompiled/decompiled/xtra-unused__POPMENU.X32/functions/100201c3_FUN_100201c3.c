
/* ==== FUN_100201c3 @ 100201c3 ==== 
 * signature: undefined __thiscall FUN_100201c3(void * this, int * param_1, short * param_2, short * param_3)
 * body: 100201c3-100202df;100202e5-10020341;10020347-100204a2
 */

void __thiscall FUN_100201c3(void *this,int *param_1,short *param_2,short *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_60 [4];
  undefined4 local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  int local_50;
  int *local_4c;
  undefined4 local_48;
  int local_44;
  short local_40 [4];
  int local_38;
  int local_34 [4];
  undefined4 *local_24;
  int local_20 [4];
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_100204ac;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_50 = 0;
  local_4c = (int *)0x0;
  local_48 = FUN_10017662((undefined4 *)&stack0x00000010);
  local_24 = (undefined4 *)0x0;
  local_44 = 0;
  local_38 = 0;
  if (*(int *)((int)this + 0x30) == 0) {
    FUN_10006d80();
  }
  else if (*(int *)((int)this + 0x34) == 0) {
    FUN_10006d80();
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x30))();
    if (iVar1 == 0) {
      (**(code **)(*param_1 + 0x28))();
      local_38 = 1;
    }
    iVar1 = (**(code **)(*(int *)this + 0x30))();
    if (iVar1 == 0) {
      (**(code **)(*(int *)this + 0x28))();
      local_44 = 1;
    }
    if (param_2 == (short *)0x0) {
      iVar1 = (**(code **)(*param_1 + 0x14))(local_40);
      if (iVar1 == 0) {
        FUN_10006d80();
        goto LAB_100203f0;
      }
      FUN_10017330(local_40,local_34);
    }
    else {
      FUN_10017330(param_2,local_34);
    }
    if (param_3 == (short *)0x0) {
      iVar1 = (**(code **)(*(int *)this + 0x14))(local_40);
      if (iVar1 == 0) {
        FUN_10006d80();
        goto LAB_100203f0;
      }
      FUN_10017330(local_40,local_20);
    }
    else {
      FUN_10017330(param_3,local_20);
    }
    local_50 = (**(code **)(*(int *)this + 0x4c))(param_1,local_34,&local_4c,&local_24);
    if ((local_50 == 0) &&
       (iVar1 = (**(code **)(**(int **)((int)this + 0x30) + 0x1c))
                          (*(undefined4 *)((int)this + 0x30),local_20,local_4c,local_34,local_48,0,0
                          ), iVar1 != 0)) {
      (**(code **)(**(int **)((int)this + 0x30) + 0x1c))
                (*(undefined4 *)((int)this + 0x30),local_20,local_4c,local_34,0,0,0);
    }
  }
LAB_100203f0:
  if (local_4c != (int *)0x0) {
    (**(code **)(*local_4c + 8))(local_4c);
  }
  if (local_24 != (undefined4 *)0x0) {
    local_58 = local_24;
    local_54 = local_24;
    if (local_24 != (undefined4 *)0x0) {
      (**(code **)*local_24)(1);
    }
  }
  if (local_44 != 0) {
    (**(code **)(*(int *)this + 0x2c))();
  }
  if (local_38 != 0) {
    (**(code **)(*param_1 + 0x2c))();
  }
  if (local_50 != 0) {
    puVar2 = FUN_10002d20(local_60,0xffffe0ba);
    local_8 = 0;
    local_5c = *puVar2;
    __CxxThrowException_8(&local_5c,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_100204a3();
  }
  FUN_100204b6();
  return;
}


