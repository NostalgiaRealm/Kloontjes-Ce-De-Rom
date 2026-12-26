
/* ==== FUN_100117ed @ 100117ed ==== 
 * signature: void * __thiscall FUN_100117ed(void * this, void * param_1)
 * body: 100117ed-10011854
 */

void * __thiscall FUN_100117ed(void *this,void *param_1)

{
  HGLOBAL hMem;
  LPVOID pvVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 uStack_8;
  
  local_10 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  pcStack_c = FUN_10011864;
  *unaff_FS_OFFSET = &local_10;
  hMem = *(HGLOBAL *)(*(int *)((int)this + 0x44) + 0xc);
  if (hMem == (HGLOBAL)0x0) {
    FUN_10012ae9(param_1,&DAT_10021100);
  }
  else {
    pvVar1 = GlobalLock(hMem);
    FUN_10012b96(param_1,(uint *)((uint)*(ushort *)((int)pvVar1 + 2) + (int)pvVar1));
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


