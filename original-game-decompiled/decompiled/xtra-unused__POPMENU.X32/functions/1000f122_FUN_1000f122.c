
/* ==== FUN_1000f122 @ 1000f122 ==== 
 * signature: undefined __stdcall FUN_1000f122(int * param_1, int * param_2)
 * body: 1000f122-1000f1ef
 */

void FUN_1000f122(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_28 [4];
  undefined4 local_24;
  int local_20;
  void *local_1c;
  undefined4 local_18;
  HGLOBAL local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000f206;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_18 = 0;
  local_14 = (HGLOBAL)(**(code **)(*param_1 + 0x38))();
  local_1c = (void *)FUN_1002e070(8);
  local_8 = 0;
  if (local_1c == (void *)0x0) {
    local_20 = 0;
  }
  else {
    local_20 = FUN_100179e2(local_1c,local_14);
  }
  local_8 = 0xffffffff;
  *param_2 = local_20;
  if (*param_2 == 0) {
    puVar1 = FUN_10002d20(local_28,0xffffe0be);
    local_8 = 1;
    local_24 = *puVar1;
    __CxxThrowException_8(&local_24,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1000f1f0();
  }
  FUN_1000f210();
  return;
}


