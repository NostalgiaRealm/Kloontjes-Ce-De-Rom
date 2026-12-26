
/* ==== FUN_100124a0 @ 100124a0 ==== 
 * signature: undefined4 * __thiscall FUN_100124a0(void * this, byte param_1)
 * body: 100124a0-1001250c
 */

undefined4 * __thiscall FUN_100124a0(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001250d;
  *unaff_FS_OFFSET = &local_10;
  *(undefined ***)this = &PTR_FUN_10030670;
  local_8 = 0;
  if (*(HGLOBAL *)((int)this + 4) != (HGLOBAL)0x0) {
    GlobalFree(*(HGLOBAL *)((int)this + 4));
  }
  local_8 = 0xffffffff;
  FUN_10012517();
  if ((param_1 & 1) != 0) {
    FUN_10013ac6((int)this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


