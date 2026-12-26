
/* ==== FUN_1000d490 @ 1000d490 ==== 
 * signature: CImageList * __thiscall FUN_1000d490(void * this, byte param_1)
 * body: 1000d490-1000d4f0
 */

CImageList * __thiscall FUN_1000d490(void *this,byte param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000d4f1;
  *(undefined ***)this = &PTR_FUN_1001fb2c;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  CImageList::DeleteImageList(this);
  local_8 = 0xffffffff;
  FUN_1000d4fb();
  if ((param_1 & 1) != 0) {
    FUN_10017017(this);
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


