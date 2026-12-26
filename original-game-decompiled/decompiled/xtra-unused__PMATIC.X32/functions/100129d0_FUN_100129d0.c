
/* ==== FUN_100129d0 @ 100129d0 ==== 
 * signature: undefined4 * __thiscall FUN_100129d0(void * this, int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100129d0-10012a63
 */

undefined4 * __thiscall FUN_100129d0(void *this,int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10012a6f;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001c2ae(this,0x65,param_1);
  local_8 = 0;
  FUN_1001baad((undefined4 *)((int)this + 0x4c));
  local_8 = CONCAT31(local_8._1_3_,1);
  *(undefined ***)this = &PTR_FUN_10030c68;
  *(undefined4 *)((int)this + 0x44) = param_2;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  FUN_1001bc00((void *)((int)this + 0x4c),(uint *)&DAT_1003446c);
  *(undefined4 *)((int)this + 0x58) = param_3;
  DAT_1003468c = 0;
  FUN_1001c220(this,(LPCSTR)0x65,param_1);
  *unaff_FS_OFFSET = local_10;
  return this;
}


