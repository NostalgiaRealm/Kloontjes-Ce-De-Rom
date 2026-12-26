
/* ==== FUN_10011560 @ 10011560 ==== 
 * signature: undefined4 * __thiscall FUN_10011560(void * this, int param_1, uint param_2, undefined4 param_3)
 * body: 10011560-1001163a
 */

undefined4 * __thiscall FUN_10011560(void *this,int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10011643;
  *unaff_FS_OFFSET = &local_10;
  FUN_100132de(this,0,param_3);
  local_8 = 1;
  piVar2 = (int *)((int)this + 0x44);
  *(undefined ***)this = &PTR_FUN_10027bc8;
  *(undefined ***)this = &PTR_FUN_10027b40;
  *piVar2 = (int)this + 0x48;
  FUN_1000be6c((undefined4 *)((int)this + 0x48),0,0x42);
  *(undefined4 *)*piVar2 = 0x42;
  *(uint *)(*piVar2 + 0x14) = param_2 | 0x3000;
  iVar1 = FUN_1001341a();
  if (iVar1 != 0) {
    *(byte *)(*piVar2 + 0x15) = *(byte *)(*piVar2 + 0x15) | 8;
  }
  *(code **)(*piVar2 + 0x2a) = FUN_10011940;
  *(code **)(*piVar2 + 0x2e) = FUN_10011940;
  if (param_1 == 0) {
    *(undefined4 *)((int)this + 0x30) = 0x7008;
    *(byte *)(*piVar2 + 0x15) = *(byte *)(*piVar2 + 0x15) | 1;
  }
  else {
    *(undefined4 *)((int)this + 0x30) = 0x7009;
    *(byte *)(*piVar2 + 0x14) = *(byte *)(*piVar2 + 0x14) | 0x40;
  }
  iVar1 = *piVar2;
  *unaff_FS_OFFSET = local_10;
  *(byte *)(iVar1 + 0x15) = *(byte *)(iVar1 + 0x15) & 0xfd;
  return this;
}


