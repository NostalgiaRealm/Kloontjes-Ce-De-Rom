
/* ==== FUN_10002b50 @ 10002b50 ==== 
 * signature: undefined4 * __thiscall FUN_10002b50(void * this, undefined4 * param_1)
 * body: 10002b50-10002c2c
 */

undefined4 * __thiscall FUN_10002b50(void *this,undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *unaff_FS_OFFSET;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10002c2d;
  *unaff_FS_OFFSET = &local_10;
  *(undefined ***)this = &PTR_FUN_1002d378;
  FUN_10001330((undefined4 *)((int)this + 0x14));
  local_8 = 0;
  local_14 = (int *)0x0;
  piVar1 = (int *)((int)this + 0x2c);
  *(undefined ***)this = &PTR_FUN_1002d3b8;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  DAT_10033180 = 0;
  puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + 8);
  iVar3 = (**(code **)*puVar2)(puVar2,&DAT_1002d098,piVar1);
  if (iVar3 == 0) {
    puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + 8);
    iVar3 = (**(code **)*puVar2)(puVar2,&DAT_1002d068,&local_14);
    if (iVar3 == 0) {
      if (((int *)*piVar1 == (int *)0x0) || (local_14 == (int *)0x0)) {
        *param_1 = 0x80040002;
        *piVar1 = 0;
      }
      else {
        uVar4 = FUN_10001340((undefined4 *)((int)this + 0x14),(int *)*piVar1);
        *param_1 = uVar4;
        (**(code **)(*local_14 + 8))(local_14);
      }
      goto LAB_10002c11;
    }
  }
  piVar1 = (int *)*piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
LAB_10002c11:
  *unaff_FS_OFFSET = local_10;
  return this;
}


