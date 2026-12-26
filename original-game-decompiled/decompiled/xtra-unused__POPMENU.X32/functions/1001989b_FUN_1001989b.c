
/* ==== FUN_1001989b @ 1001989b ==== 
 * signature: undefined __thiscall FUN_1001989b(void * this, HMODULE param_1)
 * body: 1001989b-10019968
 */

void __thiscall FUN_1001989b(void *this,HMODULE param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_124 [4];
  undefined4 local_120;
  int local_11c;
  CHAR local_118 [264];
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10019975;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_11c = FUN_1001bdd2(param_1,local_118);
  if (local_11c != 0) {
    puVar1 = FUN_10002d20(local_124,0xffffdfe5);
    local_8 = 0;
    local_120 = *puVar1;
    __CxxThrowException_8(&local_120,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_10019969();
  }
  FUN_1001be59(local_118,(int)this + 0x622);
  FUN_10016674((int)this + 0x622,(int)this + 0x72c,0x104);
  FUN_1001997f();
  return;
}


