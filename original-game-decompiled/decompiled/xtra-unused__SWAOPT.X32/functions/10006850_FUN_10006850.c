
/* ==== FUN_10006850 @ 10006850 ==== 
 * signature: undefined4 * __thiscall FUN_10006850(void * this, int param_1, int param_2, char param_3)
 * body: 10006850-100068b7
 */

undefined4 * __thiscall FUN_10006850(void *this,int param_1,int param_2,char param_3)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100068b8;
  *unaff_FS_OFFSET = &local_10;
  FUN_10005ab0(this,param_1,param_2);
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_10014e88;
  puVar1 = (undefined4 *)FUN_10005b00((int)this);
  FUN_1000a120(puVar1,param_3);
  *unaff_FS_OFFSET = local_10;
  return this;
}


