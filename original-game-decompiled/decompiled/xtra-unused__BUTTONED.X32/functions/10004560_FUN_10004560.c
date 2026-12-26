
/* ==== FUN_10004560 @ 10004560 ==== 
 * signature: undefined4 * __thiscall FUN_10004560(void * this, byte param_1)
 * body: 10004560-100045c9
 */

undefined4 * __thiscall FUN_10004560(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100045ca;
  *(undefined ***)this = &PTR_FUN_1001f6e0;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  if (*(HGLOBAL *)((int)this + 8) != (HGLOBAL)0x0) {
    GlobalFree(*(HGLOBAL *)((int)this + 8));
  }
  local_8 = 0xffffffff;
  FUN_100045d4();
  if ((param_1 & 1) != 0) {
    FUN_10017017(this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


