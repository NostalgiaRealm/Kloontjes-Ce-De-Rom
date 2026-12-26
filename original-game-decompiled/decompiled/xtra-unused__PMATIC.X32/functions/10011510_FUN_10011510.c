
/* ==== FUN_10011510 @ 10011510 ==== 
 * signature: undefined __thiscall FUN_10011510(void * this, int * param_1)
 * body: 10011510-10011575;1001157e-1001160e;1001162c-1001165f
 */

void __thiscall FUN_10011510(void *this,int *param_1)

{
  LPVOID pvVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001161a;
  *unaff_FS_OFFSET = &local_10;
  pvVar1 = GlobalLock(*(HGLOBAL *)((int)this + 4));
  if (pvVar1 == (LPVOID)0x0) {
    puVar2 = (undefined4 *)FUN_10013a4b(8);
    if (puVar2 == (undefined4 *)0x0) {
      local_20 = (undefined4 *)0x0;
    }
    else {
      local_18 = puVar2;
      FUN_1001f676(puVar2);
      local_8 = 0xffffffff;
      *local_18 = &PTR_FUN_100306c0;
      local_20 = local_18;
    }
    FUN_10013d3b(&local_20,&DAT_10034578);
  }
  (**(code **)(*param_1 + 0x24))();
  if ((*(int *)((int)this + 0x14) != 0x10) && (*(int *)((int)this + 0x14) != 0x20)) {
    GlobalUnlock(*(HGLOBAL *)((int)this + 4));
    puVar2 = (undefined4 *)FUN_10013a4b(0x14);
    if (puVar2 == (undefined4 *)0x0) {
      local_1c = (undefined4 *)0x0;
    }
    else {
      local_14 = puVar2;
      FUN_1001f676(puVar2);
      local_8 = 1;
      FUN_1001baad(local_14 + 2);
      local_8 = CONCAT31(local_8._1_3_,2);
      *local_14 = &PTR_FUN_100305b8;
      FUN_1001bc00(local_14 + 2,(uint *)s_Image_is_an_unsupported_bit_dept_10034588);
      local_8 = 0xffffffff;
      local_1c = local_14;
    }
    FUN_10013d3b(&local_1c,&DAT_100344f0);
  }
  GlobalUnlock(*(HGLOBAL *)((int)this + 4));
  *unaff_FS_OFFSET = local_10;
  return;
}


