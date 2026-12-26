
/* ==== FUN_10010b90 @ 10010b90 ==== 
 * signature: undefined4 * __thiscall FUN_10010b90(void * this, int param_1)
 * body: 10010b90-10010c7a;10010c8e-10010cbc
 */

undefined4 * __thiscall FUN_10010b90(void *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10010cbd;
  *unaff_FS_OFFSET = &local_10;
  *(undefined ***)this = &PTR_FUN_1002e0d0;
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_10030608;
  local_14 = this;
  if (param_1 < 9) {
    if (param_1 == 1) {
      *(undefined2 *)((int)this + 8) = 0;
      *(undefined4 *)((int)this + 4) = 0;
      *(undefined2 *)((int)this + 0xe) = 0xffff;
      *(undefined2 *)((int)this + 0x10) = 0xffff;
      *(undefined2 *)((int)this + 0x12) = 0xffff;
      *(undefined2 *)((int)this + 10) = 1;
      *(undefined2 *)((int)this + 0xc) = 0;
      *(undefined2 *)((int)this + 0x14) = 1;
      *(undefined2 *)((int)this + 0x16) = 0;
      *(undefined2 *)((int)this + 0x18) = 0;
      *(undefined2 *)((int)this + 0x1a) = 0;
    }
    else {
      puVar1 = (undefined4 *)FUN_10013a4b(0x14);
      if (puVar1 == (undefined4 *)0x0) {
        local_1c = (undefined4 *)0x0;
      }
      else {
        local_18 = puVar1;
        FUN_1001f676(puVar1);
        local_8._0_1_ = 1;
        FUN_1001baad(local_18 + 2);
        local_8._0_1_ = 2;
        *local_18 = &PTR_FUN_100305b8;
        FUN_1001bc00(local_18 + 2,(uint *)s_Wrong_color_table_constructor_wa_10034514);
        local_8 = (uint)local_8._1_3_ << 8;
        local_1c = local_18;
      }
      FUN_10013d3b(&local_1c,&DAT_100344f0);
    }
  }
  else {
    *(undefined2 *)((int)this + 8) = 0;
    *(undefined4 *)((int)this + 4) = 0;
    *(undefined2 *)((int)this + 10) = 0;
    *(undefined2 *)((int)this + 0xc) = 0;
    *(undefined2 *)((int)this + 0xe) = 0;
    *(undefined2 *)((int)this + 0x10) = 0;
    *(undefined2 *)((int)this + 0x12) = 0;
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


