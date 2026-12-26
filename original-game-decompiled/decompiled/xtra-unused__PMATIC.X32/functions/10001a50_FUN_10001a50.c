
/* ==== FUN_10001a50 @ 10001a50 ==== 
 * signature: undefined4 * __thiscall FUN_10001a50(void * this, undefined4 param_1)
 * body: 10001a50-10001acd
 */

undefined4 * __thiscall FUN_10001a50(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10001ace;
  *unaff_FS_OFFSET = &local_10;
  *(undefined ***)this = &PTR_FUN_1002e0d0;
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_1002e110;
  puVar1 = (undefined4 *)FUN_10013a4b(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 4) = 0;
  }
  else {
    puVar1 = FUN_1000acf0(puVar1);
    *(undefined4 **)((int)this + 4) = puVar1;
  }
  *(undefined4 *)((int)this + 8) = param_1;
  *unaff_FS_OFFSET = local_10;
  return this;
}


