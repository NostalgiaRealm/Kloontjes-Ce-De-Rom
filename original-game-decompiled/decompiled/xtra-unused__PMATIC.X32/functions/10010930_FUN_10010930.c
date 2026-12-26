
/* ==== FUN_10010930 @ 10010930 ==== 
 * signature: undefined4 * __thiscall FUN_10010930(void * this, undefined4 * param_1)
 * body: 10010930-10010a52
 */

undefined4 * __thiscall FUN_10010930(void *this,undefined4 *param_1)

{
  ushort uVar1;
  undefined2 extraout_var;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10010a53;
  *unaff_FS_OFFSET = &local_10;
  FUN_100107a0(this,param_1);
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_10030550;
  uVar1 = FUN_10010850((int)this);
  if (CONCAT22(extraout_var,uVar1) == 0) {
    *(undefined2 *)((int)this + 0x18) = 0;
    *(undefined2 *)((int)this + 0x24) = 0;
    *(undefined4 *)((int)this + 0x2c) = 0;
    *(undefined2 *)((int)this + 0x26) = 1;
    *(undefined4 *)((int)this + 0x30) = 0;
    *(undefined2 *)((int)this + 0x28) = 1;
    *(undefined4 *)((int)this + 0x34) = 0;
    *(undefined2 *)((int)this + 0x2a) = 1;
  }
  else {
    uVar2 = FUN_10010710(param_1);
    *(short *)((int)this + 0x18) = (short)uVar2;
    uVar2 = FUN_10010710(param_1);
    *(short *)((int)this + 0x1a) = (short)uVar2;
    uVar2 = FUN_10010740(param_1);
    *(undefined4 *)((int)this + 0x1c) = uVar2;
    uVar2 = FUN_10010770(param_1);
    *(short *)((int)this + 0x20) = (short)uVar2;
    uVar2 = FUN_10010770(param_1);
    *(short *)((int)this + 0x22) = (short)uVar2;
    uVar2 = FUN_10010710(param_1);
    *(short *)((int)this + 0x24) = (short)uVar2;
    uVar2 = FUN_10010710(param_1);
    *(short *)((int)this + 0x26) = (short)uVar2;
    uVar2 = FUN_10010710(param_1);
    *(short *)((int)this + 0x28) = (short)uVar2;
    uVar2 = FUN_10010710(param_1);
    *(short *)((int)this + 0x2a) = (short)uVar2;
    uVar2 = FUN_10010740(param_1);
    *(undefined4 *)((int)this + 0x2c) = uVar2;
    uVar2 = FUN_10010740(param_1);
    *(undefined4 *)((int)this + 0x30) = uVar2;
    uVar2 = FUN_10010740(param_1);
    *(undefined4 *)((int)this + 0x34) = uVar2;
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


