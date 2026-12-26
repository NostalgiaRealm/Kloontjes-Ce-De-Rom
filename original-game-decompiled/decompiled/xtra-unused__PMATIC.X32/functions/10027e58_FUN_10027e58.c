
/* ==== FUN_10027e58 @ 10027e58 ==== 
 * signature: undefined4 * __thiscall FUN_10027e58(void * this, undefined4 param_1)
 * body: 10027e58-10027f4f
 */

undefined4 * __thiscall FUN_10027e58(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  HANDLE pvVar2;
  DWORD DVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10027f5e;
  *unaff_FS_OFFSET = &local_10;
  FUN_100280fe(this);
  local_8 = 0;
  FUN_1001af35((void *)((int)this + 0xa0),10);
  local_8 = CONCAT31(local_8._1_3_,1);
  *(undefined ***)this = &PTR_FUN_10031ef0;
  puVar1 = FUN_1002885f();
  *puVar1 = this;
  pvVar2 = GetCurrentThread();
  *(HANDLE *)((int)this + 0x28) = pvVar2;
  DVar3 = GetCurrentThreadId();
  *(DWORD *)((int)this + 0x2c) = DVar3;
  DAT_1002ae40 = this;
  *(undefined4 *)((int)this + 0x70) = param_1;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined2 *)((int)this + 0xbe) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined2 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 0xcc) = 0;
  *(undefined4 *)((int)this + 200) = 0;
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xc4) = 0x200;
  *(undefined4 *)((int)this + 0x78) = 0;
  *unaff_FS_OFFSET = local_10;
  return this;
}


