
/* ==== FUN_100010a2 @ 100010a2 ==== 
 * signature: undefined4 * __thiscall FUN_100010a2(void * this, int param_1, undefined2 param_2)
 * body: 100010a2-10001124
 */

undefined4 * __thiscall FUN_100010a2(void *this,int param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000112e;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_10001000(this,param_1);
  *(undefined ***)this = &PTR_FUN_10039064;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined2 *)((int)this + 0x38) = param_2;
  *(undefined2 *)((int)this + 0x3a) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  local_8 = 0xffffffff;
  puVar1 = (undefined4 *)FUN_10001138();
  return puVar1;
}


