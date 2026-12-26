
/* ==== FUN_100064f0 @ 100064f0 ==== 
 * signature: undefined4 * __thiscall FUN_100064f0(void * this, int param_1, int param_2, undefined4 param_3, char param_4, short param_5)
 * body: 100064f0-10006560
 */

undefined4 * __thiscall
FUN_100064f0(void *this,int param_1,int param_2,undefined4 param_3,char param_4,short param_5)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10006561;
  *unaff_FS_OFFSET = &local_10;
  FUN_10005ab0(this,param_1,param_2);
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_10014d68;
  puVar1 = (undefined4 *)FUN_10005b00((int)this);
  FUN_10009da0(puVar1,param_3,param_4,param_5);
  *unaff_FS_OFFSET = local_10;
  return this;
}


