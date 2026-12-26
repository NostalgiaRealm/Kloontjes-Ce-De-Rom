
/* ==== FUN_10002980 @ 10002980 ==== 
 * signature: undefined4 * __thiscall FUN_10002980(void * this, undefined4 * param_1)
 * body: 10002980-10002a2c
 */

undefined4 * __thiscall FUN_10002980(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10002a2d;
  *unaff_FS_OFFSET = &local_10;
  *(undefined ***)this = &PTR_FUN_1000d430;
  FUN_10003320((undefined4 *)((int)this + 0x14));
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_1000d3f0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  DAT_10011a54 = 0;
  puVar1 = *(undefined4 **)(*(int *)((int)this + 4) + 8);
  iVar2 = (**(code **)*puVar1)(puVar1,&DAT_1000d070,(int)this + 0x15c);
  if (iVar2 == 0) {
    if (*(int **)((int)this + 0x15c) == (int *)0x0) {
      *param_1 = 0x80040002;
      *(undefined4 *)((int)this + 0x15c) = 0;
    }
    else {
      uVar3 = FUN_10003330((undefined4 *)((int)this + 0x14),*(int **)((int)this + 0x15c));
      *param_1 = uVar3;
    }
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


