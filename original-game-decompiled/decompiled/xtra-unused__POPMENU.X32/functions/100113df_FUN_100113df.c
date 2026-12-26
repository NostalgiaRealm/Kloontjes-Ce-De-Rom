
/* ==== FUN_100113df @ 100113df ==== 
 * signature: undefined __thiscall FUN_100113df(void * this, undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 100113df-1001145d;10011463-100115e0
 */

void __thiscall FUN_100113df(void *this,undefined4 param_1,int *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_34 [4];
  undefined4 local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  LPVOID local_1c;
  SIZE_T local_18;
  int local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_100115ea;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_2c = 0;
  local_24 = 0;
  local_1c = (LPVOID)0x0;
  local_20 = *(int *)((int)this + 4);
  local_2c = (**(code **)(*param_2 + 0xc))(param_2,0,0);
  if (local_2c != -0x7ffbffaf) {
    if (local_2c != 0) goto LAB_100115a1;
    local_24 = 1;
  }
  local_2c = 0;
  local_2c = (**(code **)(*param_2 + 0x20))(param_2,&local_14);
  if (((local_2c == 0) &&
      (local_2c = (**(code **)(*param_2 + 0x28))(param_2,&local_28), local_2c == 0)) &&
     (local_18 = local_28 - local_14, local_18 != 0)) {
    local_1c = (LPVOID)FUN_1002e070(local_18);
    if (local_1c == (LPVOID)0x0) {
      puVar1 = FUN_10002d20(local_34,0xffffe0be);
      local_8 = 0;
      local_30 = *puVar1;
      __CxxThrowException_8(&local_30,&DAT_1003aad0);
      local_8 = 0xffffffff;
      FUN_100115e1();
    }
    local_2c = (**(code **)(*param_2 + 0x14))(param_2,local_1c,local_18,0);
    if (local_2c == 0) {
      FUN_10011b27((int)this);
      local_2c = FUN_1001285a(this,(int)local_1c,local_18);
      if ((local_2c == 0) && (FUN_10012d47(this,param_1,2,param_3), local_20 == 0)) {
        FUN_10011b27((int)this);
      }
    }
  }
LAB_100115a1:
  if (local_24 != 0) {
    (**(code **)(*param_2 + 0x10))(param_2);
  }
  if (local_1c != (LPVOID)0x0) {
    FUN_1002dc20(local_1c);
  }
  FUN_100115f4();
  return;
}


