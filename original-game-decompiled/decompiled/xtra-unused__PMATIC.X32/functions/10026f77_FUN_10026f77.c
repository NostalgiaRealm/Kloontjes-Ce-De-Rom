
/* ==== FUN_10026f77 @ 10026f77 ==== 
 * signature: undefined4 __thiscall FUN_10026f77(void * this, undefined4 param_1, int param_2)
 * body: 10026f77-1002700a;10027013-10027071;10027082-100270de
 */

undefined4 __thiscall FUN_10026f77(void *this,undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined *puVar2;
  void *this_00;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_4c [12];
  undefined1 local_40 [12];
  undefined1 local_34 [12];
  undefined1 local_28 [12];
  undefined1 local_1c [12];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100270e7;
  *unaff_FS_OFFSET = &local_10;
  puVar2 = FUN_10028619();
  this_00 = (void *)FUN_1001ac2e(param_2);
  uVar1 = *(uint *)((int)this_00 + 0x50);
  if ((uVar1 & 0x40) == 0) {
    if ((uVar1 & 8) == 0) {
      if ((uVar1 & 0x10) == 0) {
        if ((uVar1 & 0x20) != 0) {
          puVar3 = FUN_10013662(this_00,local_28);
          local_8 = 3;
          puVar4 = FUN_10013605(this_00,local_1c);
          local_8._0_1_ = 4;
          (**(code **)(*(int *)this + 0xc0))
                    (*puVar3,*puVar4,(*(uint *)((int)this_00 + 0x50) & 4) >> 2);
          local_8 = CONCAT31(local_8._1_3_,3);
          FUN_100270f1();
          local_8 = 0xffffffff;
          FUN_100270df();
        }
      }
      else {
        puVar3 = FUN_10013662(this_00,local_40);
        local_8 = 1;
        puVar4 = FUN_10013605(this_00,local_34);
        local_8._0_1_ = 2;
        (**(code **)(*(int *)this + 0xbc))
                  (*puVar3,*(uint *)((int)this_00 + 0x50) & 1,
                   (*(uint *)((int)this_00 + 0x50) & 4) >> 2,*puVar4);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_1002707a();
        local_8 = 0xffffffff;
        FUN_10027072();
      }
    }
    else {
      puVar3 = FUN_10013662(this_00,local_4c);
      local_8 = 0;
      (**(code **)(*(int *)this + 0xb8))
                (*puVar3,*(uint *)((int)this_00 + 0x50) & 1,
                 (*(uint *)((int)this_00 + 0x50) & 4) >> 2);
      local_8 = 0xffffffff;
      FUN_1002700b();
    }
  }
  else {
    *(undefined4 *)(puVar2 + 0xc) = 0;
  }
  *unaff_FS_OFFSET = local_10;
  return 0;
}


