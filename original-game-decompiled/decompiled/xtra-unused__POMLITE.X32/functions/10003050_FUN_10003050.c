
/* ==== FUN_10003050 @ 10003050 ==== 
 * signature: undefined4 * __thiscall FUN_10003050(void * this, HGLOBAL param_1)
 * body: 10003050-100030c4
 */

undefined4 * __thiscall FUN_10003050(void *this,HGLOBAL param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100030cd;
  *unaff_FS_OFFSET = &local_10;
  *(undefined ***)this = &PTR_FUN_100250d0;
  local_8 = 1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_100257c0;
  *(undefined ***)this = &PTR_FUN_100257a0;
  FUN_10003200((int)this);
  FUN_10003220(this,param_1);
  *unaff_FS_OFFSET = local_10;
  return this;
}


