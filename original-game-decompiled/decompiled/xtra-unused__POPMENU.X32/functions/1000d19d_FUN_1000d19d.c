
/* ==== FUN_1000d19d @ 1000d19d ==== 
 * signature: undefined __stdcall FUN_1000d19d(int * param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6, undefined4 * param_7)
 * body: 1000d19d-1000d284
 */

void FUN_1000d19d(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int param_6,undefined4 *param_7)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000d28e;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = (undefined4 *)0x0;
  local_1c = 0;
  if (*param_1 == 0) {
    FUN_10006d90();
    puVar1 = FUN_10002d20(local_24,0xffffe0ba);
    local_8 = 0;
    local_20 = *puVar1;
    __CxxThrowException_8(&local_20,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1000d285();
  }
  local_1c = FUN_1001a051((int)param_1);
  (**(code **)(*(int *)*param_1 + 0xb8))(*param_1,&local_18);
  local_14 = FUN_1001b3d2(param_2,param_3,param_4,param_5,param_6,param_7,local_1c);
  (**(code **)(*(int *)*param_1 + 0xbc))(*param_1,local_18);
  FUN_1000d298();
  return;
}


