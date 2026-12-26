
/* ==== FUN_100039d0 @ 100039d0 ==== 
 * signature: undefined4 * __thiscall FUN_100039d0(void * this, HGLOBAL param_1)
 * body: 100039d0-10003a50
 */

undefined4 * __thiscall FUN_100039d0(void *this,HGLOBAL param_1)

{
  undefined4 *unaff_FS_OFFSET;
  LPVOID local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10003a51;
  *unaff_FS_OFFSET = &local_10;
  *(undefined ***)this = &PTR_FUN_1001f91c;
  local_8 = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)this = &PTR_FUN_1001f6c8;
  local_14 = GlobalLock(param_1);
  if (local_14 == (LPVOID)0x0) {
    FUN_10016238();
  }
  FUN_10003b70(this,(int *)&local_14);
  GlobalFree(param_1);
  *unaff_FS_OFFSET = local_10;
  return this;
}


