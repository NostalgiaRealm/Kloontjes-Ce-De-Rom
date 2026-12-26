
/* ==== FUN_10002da0 @ 10002da0 ==== 
 * signature: undefined __thiscall FUN_10002da0(void * this, int param_1, uint * param_2, int param_3, int param_4)
 * body: 10002da0-10002e75;10002e88-10002eb2
 */

void __thiscall FUN_10002da0(void *this,int param_1,uint *param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_30 [12];
  undefined4 *local_24;
  undefined4 *local_20;
  uint local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10002e76;
  *unaff_FS_OFFSET = &local_10;
  local_20 = (undefined4 *)0x0;
  local_18 = *(undefined4 **)(*(int *)this + 4);
  local_24 = this;
  do {
    if (local_18 == (undefined4 *)0x0) {
LAB_10002e3e:
      if (local_20 == (undefined4 *)0x0) {
        this_00 = (void *)FUN_1000b70f(0x20);
        if (this_00 == (void *)0x0) {
          local_20 = (undefined4 *)0x0;
        }
        else {
          local_20 = FUN_10002c60(this_00,param_1,param_2,param_3,param_4);
        }
        FUN_10011dcf((void *)*local_24,local_20);
      }
      *unaff_FS_OFFSET = local_10;
      local_20[7] = local_20[7] + 1;
      return;
    }
    local_14 = (undefined4 *)local_18[2];
    if (local_14[1] == param_1) {
      puVar1 = FUN_10002ff0(local_14,local_30);
      local_8 = 0;
      iVar2 = FUN_1000b7a2((byte *)*puVar1,(byte *)param_2);
      local_8 = 0xffffffff;
      local_1c = (uint)(iVar2 == 0);
      FUN_10002e80();
      if (((local_1c != 0) && (local_14[5] == param_3)) && (local_14[6] == param_4)) {
        local_20 = local_14;
        goto LAB_10002e3e;
      }
    }
    local_18 = (undefined4 *)*local_18;
  } while( true );
}


