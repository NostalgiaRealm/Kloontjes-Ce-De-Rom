
/* ==== FUN_10011605 @ 10011605 ==== 
 * signature: undefined __thiscall FUN_10011605(void * this, undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10011605-1001171a;10011720-100117a7
 */

void __thiscall FUN_10011605(void *this,undefined4 param_1,int *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_30 [4];
  undefined4 local_2c;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  int local_1c;
  LPVOID local_18;
  SIZE_T local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_100117b1;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_28 = 0;
  local_1c = *(int *)((int)this + 4);
  local_24 = 0;
  local_18 = (LPVOID)0x0;
  local_14 = (**(code **)(*(int *)this + 4))(param_3);
  local_18 = (LPVOID)FUN_1002e070(local_14);
  if (local_18 == (LPVOID)0x0) {
    puVar1 = FUN_10002d20(local_30,0xffffe0be);
    local_8 = 0;
    local_2c = *puVar1;
    __CxxThrowException_8(&local_2c,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_100117a8();
  }
  FUN_10012bc9(this,param_1,2,param_3);
  local_28 = FUN_100123c8(this,(int)local_18,local_14);
  if (local_28 == 0) {
    local_28 = (**(code **)(*param_2 + 0xc))(param_2,2,0);
    if (local_28 != -0x7ffbffaf) {
      if (local_28 != 0) goto LAB_10011756;
      local_24 = 1;
    }
    local_28 = 0;
    local_28 = (**(code **)(*param_2 + 0x1c))(param_2,local_18,local_14,local_20);
  }
LAB_10011756:
  if (local_24 != 0) {
    (**(code **)(*param_2 + 0x10))(param_2);
  }
  if (local_1c == 0) {
    FUN_10011b27((int)this);
  }
  if (local_18 != (LPVOID)0x0) {
    FUN_1002dc20(local_18);
  }
  FUN_100117bb();
  return;
}


