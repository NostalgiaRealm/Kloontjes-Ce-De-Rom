
/* ==== FUN_100030e0 @ 100030e0 ==== 
 * signature: undefined4 * __thiscall FUN_100030e0(void * this, void * param_1, int param_2, int param_3)
 * body: 100030e0-10003164
 */

undefined4 * __thiscall FUN_100030e0(void *this,void *param_1,int param_2,int param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000316d;
  *unaff_FS_OFFSET = &local_10;
  *(undefined ***)this = &PTR_FUN_100250d0;
  local_8 = 1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_100257c0;
  *(undefined ***)this = &PTR_FUN_100257a0;
  FUN_10003200((int)this);
  *(undefined4 *)((int)this + 0x20) = 0;
  FUN_10003280(this,param_1,param_2,param_3);
  *unaff_FS_OFFSET = local_10;
  return this;
}


