
/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined4 * __thiscall FUN_10001000(void * this, undefined4 param_1, undefined4 * param_2)
 * body: 10001000-10001076
 */

undefined4 * __thiscall FUN_10001000(void *this,undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10001082;
  *unaff_FS_OFFSET = &local_10;
  FUN_100017f0((undefined4 *)((int)this + 0x30));
  local_8 = 0;
  FUN_10001530((void *)((int)this + 0x3c),param_1);
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 0x104c) = 0;
  puVar2 = this;
  for (iVar1 = 10; puVar2 = puVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


