
/* ==== FUN_1001a7bd @ 1001a7bd ==== 
 * signature: void * __thiscall FUN_1001a7bd(void * this, void * param_1)
 * body: 1001a7bd-1001a824
 */

void * __thiscall FUN_1001a7bd(void *this,void *param_1)

{
  HGLOBAL hMem;
  LPVOID pvVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 uStack_8;
  
  local_10 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  pcStack_c = FUN_1001a834;
  *unaff_FS_OFFSET = &local_10;
  hMem = *(HGLOBAL *)(*(int *)((int)this + 0x44) + 0xc);
  if (hMem == (HGLOBAL)0x0) {
    FUN_1001bab9(param_1,&DAT_1002a100);
  }
  else {
    pvVar1 = GlobalLock(hMem);
    FUN_1001bb66(param_1,(uint *)((uint)*(ushort *)((int)pvVar1 + 2) + (int)pvVar1));
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


