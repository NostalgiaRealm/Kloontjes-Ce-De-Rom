
/* ==== FUN_100065f0 @ 100065f0 ==== 
 * signature: undefined4 * __thiscall FUN_100065f0(void * this, int param_1, int param_2, undefined4 param_3, char param_4, char param_5, int param_6)
 * body: 100065f0-10006664
 */

undefined4 * __thiscall
FUN_100065f0(void *this,int param_1,int param_2,undefined4 param_3,char param_4,char param_5,
            int param_6)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10006665;
  *unaff_FS_OFFSET = &local_10;
  FUN_10005ab0(this,param_1,param_2);
  local_8 = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)this = &PTR_FUN_10014df8;
  puVar1 = (undefined4 *)FUN_10005b00((int)this);
  FUN_10009f60(puVar1,param_3,param_4,param_5,param_6);
  *unaff_FS_OFFSET = local_10;
  return this;
}


