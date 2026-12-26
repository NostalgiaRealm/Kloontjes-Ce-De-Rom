
/* ==== FUN_100118fc @ 100118fc ==== 
 * signature: undefined __thiscall FUN_100118fc(void * this, int * param_1)
 * body: 100118fc-10011ac1
 */

void __thiscall FUN_100118fc(void *this,int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_24 [4];
  undefined4 local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10011acb;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  FUN_10006d90();
  local_14 = FUN_1000dea4(*(undefined4 **)((int)this + 8));
  local_1c = FUN_1000de35(*(int *)((int)this + 8));
  for (local_18 = 0; local_18 < local_14; local_18 = local_18 + 1) {
    if ((*(int *)(local_18 * 0x130 + 300 + local_1c) == 0) && (*(int *)((int)this + 4) != 0)) {
      puVar1 = FUN_10002d20(local_24,0xffffe0ba);
      local_8 = 0;
      local_20 = *puVar1;
      __CxxThrowException_8(&local_20,&DAT_1003aad0);
      local_8 = 0xffffffff;
      FUN_10011ac2();
    }
    if (*(short *)(local_18 * 0x130 + 0x11e + local_1c) != 0) {
      iVar2 = FUN_1001237a(local_18 * 0x130 + local_1c);
      if (iVar2 != 0) {
        if (*(int *)(local_18 * 0x130 + 300 + local_1c) != 0) {
          FUN_10013b84(*(undefined4 *)(local_18 * 0x130 + 0x104 + local_1c),
                       *(LPVOID *)(local_18 * 0x130 + 300 + local_1c));
          *(undefined4 *)(local_18 * 0x130 + 300 + local_1c) = 0;
        }
        FUN_100121d4(param_1,local_18 * 0x130 + local_1c);
      }
    }
  }
  FUN_1000de5c(*(int *)((int)this + 8));
  *(undefined4 *)((int)this + 4) = 1;
  FUN_10011ad5();
  return;
}


