
/* ==== FUN_10011410 @ 10011410 ==== 
 * signature: undefined __thiscall FUN_10011410(void * this, int * param_1)
 * body: 10011410-100114b2;100114d0-100114e6
 */

void __thiscall FUN_10011410(void *this,int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100114be;
  *unaff_FS_OFFSET = &uStack_10;
  if (*(int *)((int)this + 0xc) < 0xfb) {
    FUN_100106f0(param_1);
  }
  else {
    FUN_10010710(param_1);
  }
  uVar2 = *(int *)((int)this + 0x1c) - 1;
  if (uVar2 < 4) {
    (*(code *)(&switchD_10011459::switchdataD_100114fc)[uVar2])();
    return;
  }
  puVar1 = (undefined4 *)FUN_10013a4b(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    local_18 = (undefined4 *)0x0;
  }
  else {
    local_14 = puVar1;
    FUN_1001f676(puVar1);
    local_8 = 0;
    FUN_1001baad(local_14 + 2);
    local_8 = CONCAT31(local_8._1_3_,1);
    *local_14 = &PTR_FUN_100305b8;
    FUN_1001bc00(local_14 + 2,(uint *)s_Unsupported_direct_packing_type_100345ac);
    local_8 = 0xffffffff;
    local_18 = local_14;
  }
  FUN_10013d3b(&local_18,&DAT_100344f0);
  *unaff_FS_OFFSET = uStack_10;
  return;
}


