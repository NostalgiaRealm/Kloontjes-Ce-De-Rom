
/* ==== FUN_1002b3f8 @ 1002b3f8 ==== 
 * signature: undefined __thiscall FUN_1002b3f8(void * this, undefined4 param_1, HINSTANCE param_2)
 * body: 1002b3f8-1002b572
 */

void __thiscall FUN_1002b3f8(void *this,undefined4 param_1,HINSTANCE param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_20 [4];
  undefined4 local_1c;
  LPVOID local_18;
  undefined2 local_14 [2];
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1002b594;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  FUN_10026880(this,param_1);
  local_8 = 0;
  FUN_10014000((undefined4 *)((int)this + 0x95c));
  local_8._0_1_ = 1;
  *(undefined ***)this = &PTR_FUN_10039cfc;
  local_18 = (LPVOID)0x0;
  *(undefined2 *)((int)this + 0x978) = 0;
  uVar1 = FUN_1001b7c9();
  *(undefined4 *)((int)this + 0x974) = uVar1;
  FUN_1002cd84(this,param_2);
  FUN_1001b67b(local_14,(undefined2 *)((int)this + 0x970));
  FUN_10006d90();
  if (*(int *)((int)this + 0x18) == 0) {
    puVar2 = FUN_10002d20(local_20,0xffffe0ba);
    local_8._0_1_ = 2;
    local_1c = *puVar2;
    __CxxThrowException_8(&local_1c,&DAT_1003aad0);
    local_8._0_1_ = 1;
    FUN_1002b573();
  }
  local_18 = (LPVOID)FUN_100166f6(*(int *)((int)this + 0x18));
  *(undefined4 *)((int)this + 0x948) = 1;
  FUN_10026c8a(this,(int)local_18,1);
  if (local_18 != (LPVOID)0x0) {
    FUN_1002dc20(local_18);
  }
  FUN_10027847(this,0x100419b8);
  FUN_1002c7f4(this,(byte *)s_System_100419c0);
  *(undefined4 *)((int)this + 4) = 1;
  *(undefined4 *)((int)this + 0x97c) = 1;
  local_8 = 0xffffffff;
  FUN_1002b59e();
  return;
}


