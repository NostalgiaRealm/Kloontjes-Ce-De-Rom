
/* ==== FUN_10007e24 @ 10007e24 ==== 
 * signature: undefined4 * __thiscall FUN_10007e24(void * this, undefined4 param_1)
 * body: 10007e24-10007f07
 */

undefined4 * __thiscall FUN_10007e24(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10007f11;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_10006e70(this,param_1);
  local_8 = 0;
  *(undefined ***)this = &PTR_FID_conflict__scalar_deleting_destructor__10039214;
  *(undefined4 *)((int)this + 0x114) = 0;
  *(undefined4 *)((int)this + 0x118) = 0;
  *(undefined4 *)((int)this + 0x11c) = 0;
  *(undefined4 *)((int)this + 0x120) = 0;
  *(undefined4 *)((int)this + 300) = 0;
  *(undefined4 *)((int)this + 0x124) = 0;
  *(undefined4 *)((int)this + 0x128) = 0;
  FUN_100080a3(this,(int *)((int)this + 8));
  FUN_10008360(this,(undefined4 *)((int)this + 0xc));
  FUN_1000976e(this,(int)this + 0x12,
               CONCAT22((short)((uint)this >> 0x10),*(undefined2 *)((int)this + 0x112)));
  local_8 = 0xffffffff;
  puVar1 = (undefined4 *)FUN_10007f1b();
  return puVar1;
}


