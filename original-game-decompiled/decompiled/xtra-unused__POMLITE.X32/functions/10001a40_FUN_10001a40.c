
/* ==== FUN_10001a40 @ 10001a40 ==== 
 * signature: undefined4 * __thiscall FUN_10001a40(void * this, undefined4 param_1)
 * body: 10001a40-10001abd
 */

undefined4 * __thiscall FUN_10001a40(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10001abe;
  *unaff_FS_OFFSET = &local_10;
  *(undefined ***)this = &PTR_FUN_100250d0;
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_10025110;
  puVar1 = (undefined4 *)FUN_1000b70f(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 4) = 0;
  }
  else {
    puVar1 = FUN_10005ee0(puVar1);
    *(undefined4 **)((int)this + 4) = puVar1;
  }
  *(undefined4 *)((int)this + 8) = param_1;
  *unaff_FS_OFFSET = local_10;
  return this;
}


