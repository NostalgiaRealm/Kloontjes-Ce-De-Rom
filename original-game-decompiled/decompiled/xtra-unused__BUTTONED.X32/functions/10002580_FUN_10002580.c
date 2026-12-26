
/* ==== FUN_10002580 @ 10002580 ==== 
 * signature: undefined4 * __thiscall FUN_10002580(void * this, undefined4 * param_1)
 * body: 10002580-10002639
 */

undefined4 * __thiscall FUN_10002580(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000263a;
  *unaff_FS_OFFSET = &local_10;
  *(undefined ***)this = &PTR_FUN_1001f91c;
  iVar4 = 0;
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_1001f6b0;
  FUN_10001bf0(param_1);
  FUN_10001bc0(param_1);
  uVar1 = FUN_10001bc0(param_1);
  iVar2 = (short)uVar1 + 1;
  *(int *)((int)this + 4) = iVar2;
  if (0 < iVar2) {
    puVar3 = (undefined2 *)((int)this + 8);
    do {
      iVar4 = iVar4 + 1;
      FUN_10001bc0(param_1);
      uVar1 = FUN_10001bc0(param_1);
      *puVar3 = (short)uVar1;
      uVar1 = FUN_10001bc0(param_1);
      puVar3[1] = (short)uVar1;
      uVar1 = FUN_10001bc0(param_1);
      puVar3[2] = (short)uVar1;
      puVar3 = puVar3 + 3;
    } while (iVar4 < *(int *)((int)this + 4));
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


