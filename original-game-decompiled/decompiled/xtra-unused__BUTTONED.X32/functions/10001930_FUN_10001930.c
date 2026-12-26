
/* ==== FUN_10001930 @ 10001930 ==== 
 * signature: undefined4 * __thiscall FUN_10001930(void * this, undefined4 * param_1)
 * body: 10001930-10001a99
 */

undefined4 * __thiscall FUN_10001930(void *this,undefined4 *param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10001a9a;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_1001f91c;
  *(undefined ***)this = &PTR_FUN_1001f630;
  uVar2 = FUN_10001bc0(param_1);
  *(short *)((int)this + 4) = (short)uVar2;
  uVar2 = FUN_10001bc0(param_1);
  *(int *)((int)this + 0xc) = (int)(short)uVar2;
  uVar2 = FUN_10001bc0(param_1);
  *(int *)((int)this + 8) = (int)(short)uVar2;
  uVar2 = FUN_10001bc0(param_1);
  *(int *)((int)this + 0x14) = (int)(short)uVar2;
  uVar2 = FUN_10001bc0(param_1);
  *(int *)((int)this + 0x10) = (int)(short)uVar2;
  uVar1 = FUN_10001f90((int)this);
  if (CONCAT22(extraout_var,uVar1) == 0) {
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined2 *)((int)this + 0x1c) = 1;
    *(undefined4 *)((int)this + 0x20) = 1;
    *(undefined2 *)((int)this + 0x1e) = 1;
  }
  else {
    FUN_10001bc0(param_1);
    uVar2 = FUN_10001bc0(param_1);
    *(int *)((int)this + 0x18) = (int)(short)uVar2;
    FUN_10001bf0(param_1);
    FUN_10001c20(param_1);
    FUN_10001c20(param_1);
    FUN_10001bc0(param_1);
    uVar2 = FUN_10001bc0(param_1);
    *(short *)((int)this + 0x1c) = (short)uVar2;
    uVar2 = FUN_10001bc0(param_1);
    *(short *)((int)this + 0x1e) = (short)uVar2;
    if ((*(short *)((int)this + 0x1c) == 0x20) && ((short)uVar2 == 3)) {
      *(undefined2 *)((int)this + 0x1c) = 0x18;
      *(ushort *)((int)this + 4) =
           ((short)*(undefined4 *)((int)this + 0x10) - *(short *)((int)this + 8)) * 3 | 0x8000;
    }
    FUN_10001bc0(param_1);
    FUN_10001bf0(param_1);
    FUN_10001bf0(param_1);
    FUN_10001bf0(param_1);
    *(undefined4 *)((int)this + 0x20) = 2;
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


