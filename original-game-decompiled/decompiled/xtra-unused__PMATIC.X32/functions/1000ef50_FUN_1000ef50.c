
/* ==== FUN_1000ef50 @ 1000ef50 ==== 
 * signature: undefined4 * __thiscall FUN_1000ef50(void * this, undefined4 * param_1, int param_2)
 * body: 1000ef50-1000efea
 */

undefined4 * __thiscall FUN_1000ef50(void *this,undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000efeb;
  *unaff_FS_OFFSET = &local_10;
  FUN_1000ac40(this,param_1,0);
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_10030228;
  puVar1 = (undefined4 *)FUN_10013a4b(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 0x1c) = 0;
  }
  else {
    puVar1 = FUN_10010520(puVar1);
    *(undefined4 **)((int)this + 0x1c) = puVar1;
  }
  *(int *)((int)this + 0x24) = param_2;
  *(undefined4 *)((int)this + 0x20) = 0;
  if (param_2 != 0) {
    *(void **)(param_2 + 0x20) = this;
  }
  *(undefined4 *)((int)this + 0x18) = 0;
  *unaff_FS_OFFSET = local_10;
  return this;
}


