
/* ==== FUN_10006940 @ 10006940 ==== 
 * signature: undefined4 * __thiscall FUN_10006940(void * this, int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, char param_6, char param_7, int param_8, int param_9, uint param_10)
 * body: 10006940-100069c3
 */

undefined4 * __thiscall
FUN_10006940(void *this,int param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,char param_6,char param_7,int param_8,int param_9,uint param_10)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100069c4;
  *unaff_FS_OFFSET = &local_10;
  FUN_10005ab0(this,param_1,param_2);
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_10014f18;
  puVar1 = (undefined4 *)FUN_10005b00((int)this);
  FUN_1000a180(puVar1,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  *unaff_FS_OFFSET = local_10;
  return this;
}


