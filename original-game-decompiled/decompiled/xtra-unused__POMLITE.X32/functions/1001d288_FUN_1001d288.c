
/* ==== FUN_1001d288 @ 1001d288 ==== 
 * signature: undefined4 __thiscall FUN_1001d288(void * this, undefined4 param_1, int param_2)
 * body: 1001d288-1001d31b;1001d324-1001d382;1001d393-1001d3ef
 */

undefined4 __thiscall FUN_1001d288(void *this,undefined4 param_1,int param_2)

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
  pcStack_c = FUN_1001d3f8;
  *unaff_FS_OFFSET = &local_10;
  puVar2 = FUN_1001e88e();
  this_00 = (void *)FUN_10011c5e(param_2);
  uVar1 = *(uint *)((int)this_00 + 0x50);
  if ((uVar1 & 0x40) == 0) {
    if ((uVar1 & 8) == 0) {
      if ((uVar1 & 0x10) == 0) {
        if ((uVar1 & 0x20) != 0) {
          puVar3 = FUN_1000b323(this_00,local_28);
          local_8 = 3;
          puVar4 = FUN_1000b2c6(this_00,local_1c);
          local_8._0_1_ = 4;
          (**(code **)(*(int *)this + 0xc0))
                    (*puVar3,*puVar4,(*(uint *)((int)this_00 + 0x50) & 4) >> 2);
          local_8 = CONCAT31(local_8._1_3_,3);
          FUN_1001d402();
          local_8 = 0xffffffff;
          FUN_1001d3f0();
        }
      }
      else {
        puVar3 = FUN_1000b323(this_00,local_40);
        local_8 = 1;
        puVar4 = FUN_1000b2c6(this_00,local_34);
        local_8._0_1_ = 2;
        (**(code **)(*(int *)this + 0xbc))
                  (*puVar3,*(uint *)((int)this_00 + 0x50) & 1,
                   (*(uint *)((int)this_00 + 0x50) & 4) >> 2,*puVar4);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_1001d38b();
        local_8 = 0xffffffff;
        FUN_1001d383();
      }
    }
    else {
      puVar3 = FUN_1000b323(this_00,local_4c);
      local_8 = 0;
      (**(code **)(*(int *)this + 0xb8))
                (*puVar3,*(uint *)((int)this_00 + 0x50) & 1,
                 (*(uint *)((int)this_00 + 0x50) & 4) >> 2);
      local_8 = 0xffffffff;
      FUN_1001d31c();
    }
  }
  else {
    *(undefined4 *)(puVar2 + 0xc) = 0;
  }
  *unaff_FS_OFFSET = local_10;
  return 0;
}


