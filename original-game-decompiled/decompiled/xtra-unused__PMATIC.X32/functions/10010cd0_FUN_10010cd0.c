
/* ==== FUN_10010cd0 @ 10010cd0 ==== 
 * signature: undefined4 * __thiscall FUN_10010cd0(void * this, undefined4 * param_1)
 * body: 10010cd0-10010d96
 */

undefined4 * __thiscall FUN_10010cd0(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined2 *puVar3;
  uint uVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10010d97;
  *unaff_FS_OFFSET = &local_10;
  *(undefined ***)this = &PTR_FUN_1002e0d0;
  uVar4 = 0;
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_10030608;
  uVar1 = FUN_10010740(param_1);
  *(undefined4 *)((int)this + 4) = uVar1;
  uVar1 = FUN_10010710(param_1);
  *(short *)((int)this + 8) = (short)uVar1;
  uVar2 = FUN_10010710(param_1);
  *(ushort *)((int)this + 10) = (ushort)uVar2;
  if ((uVar2 & 0xffff) != 0xffffffff) {
    puVar3 = (undefined2 *)((int)this + 0xc);
    do {
      uVar4 = uVar4 + 1;
      uVar1 = FUN_10010710(param_1);
      *puVar3 = (short)uVar1;
      uVar1 = FUN_10010710(param_1);
      puVar3[1] = (short)uVar1;
      uVar1 = FUN_10010710(param_1);
      puVar3[2] = (short)uVar1;
      uVar1 = FUN_10010710(param_1);
      puVar3[3] = (short)uVar1;
      puVar3 = puVar3 + 4;
    } while (uVar4 < *(ushort *)((int)this + 10) + 1);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


