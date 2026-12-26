
/* ==== FUN_1000a620 @ 1000a620 ==== 
 * signature: undefined4 * __thiscall FUN_1000a620(void * this, int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 1000a620-1000a6af
 */

undefined4 * __thiscall FUN_1000a620(void *this,int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000a6bb;
  *unaff_FS_OFFSET = &local_10;
  FUN_100132de(this,0x65,param_1);
  local_8 = 0;
  FUN_10012add((undefined4 *)((int)this + 0x4c));
  local_8 = CONCAT31(local_8._1_3_,1);
  *(undefined ***)this = &PTR_FUN_10026890;
  *(undefined4 *)((int)this + 0x44) = param_2;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  FUN_10012c19((void *)((int)this + 0x4c),param_3);
  *(undefined4 *)((int)this + 0x58) = 0;
  DAT_1002a318 = 0;
  FUN_10013250(this,(LPCSTR)0x65,param_1);
  *unaff_FS_OFFSET = local_10;
  return this;
}


