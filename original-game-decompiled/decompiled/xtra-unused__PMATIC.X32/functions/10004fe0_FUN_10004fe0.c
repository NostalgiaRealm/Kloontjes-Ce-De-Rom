
/* ==== FUN_10004fe0 @ 10004fe0 ==== 
 * signature: undefined4 * __thiscall FUN_10004fe0(void * this, LPCSTR param_1)
 * body: 10004fe0-10005089;1000509a-100050ba
 */

undefined4 * __thiscall FUN_10004fe0(void *this,LPCSTR param_1)

{
  undefined4 *this_00;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100050c3;
  *unaff_FS_OFFSET = &local_10;
  *(undefined ***)this = &PTR_FUN_1002e0d0;
  local_8 = 1;
  *(undefined ***)this = &PTR_FUN_1002e7f8;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)this = &PTR_FUN_1002ed08;
  this_00 = (undefined4 *)FUN_10013a4b(0xc);
  if (this_00 == (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 0xc) = 0;
  }
  else {
    FUN_1001ef8c(this_00,param_1,0x8020);
    *this_00 = &PTR_FUN_1002ed28;
    *this_00 = &PTR_FUN_1002ecb8;
    *(undefined4 **)((int)this + 0xc) = this_00;
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


