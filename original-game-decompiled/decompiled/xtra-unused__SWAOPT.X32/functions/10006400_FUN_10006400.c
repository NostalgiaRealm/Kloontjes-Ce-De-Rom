
/* ==== FUN_10006400 @ 10006400 ==== 
 * signature: undefined4 * __thiscall FUN_10006400(void * this, int param_1, int param_2, char param_3)
 * body: 10006400-10006467
 */

undefined4 * __thiscall FUN_10006400(void *this,int param_1,int param_2,char param_3)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10006468;
  *unaff_FS_OFFSET = &local_10;
  FUN_10005ab0(this,param_1,param_2);
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_10014cd8;
  puVar1 = (undefined4 *)FUN_10005b00((int)this);
  FUN_10009d70(puVar1,param_3);
  *unaff_FS_OFFSET = local_10;
  return this;
}


