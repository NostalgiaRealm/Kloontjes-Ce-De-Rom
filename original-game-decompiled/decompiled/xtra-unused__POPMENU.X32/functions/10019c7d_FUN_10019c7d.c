
/* ==== FUN_10019c7d @ 10019c7d ==== 
 * signature: undefined __thiscall FUN_10019c7d(void * this, int param_1, LPCSTR param_2, undefined4 * param_3)
 * body: 10019c7d-10019d35
 */

void __thiscall FUN_10019c7d(void *this,int param_1,LPCSTR param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_38;
  int local_34;
  CHAR local_30 [32];
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10019d3f;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_34 = 0;
  local_34 = FUN_1002d5f6((int *)((int)this + 0x848),local_30,0x1f,*(int **)(param_1 + 0x1c),
                          *(HINSTANCE *)(param_1 + 0x20));
  if (local_34 != 0) {
    puVar1 = FUN_10002d20(&stack0xffffffc4,0xffffe0b4);
    local_8 = 0;
    local_38 = *puVar1;
    __CxxThrowException_8(&local_38,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_10019d36();
  }
  local_34 = FUN_1000d3a1(param_1,param_2,(int *)&stack0x000007f0,local_30,param_3);
  FUN_10019d49();
  return;
}


