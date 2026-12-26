
/* ==== FUN_1001186e @ 1001186e ==== 
 * signature: void * __thiscall FUN_1001186e(void * this, void * param_1)
 * body: 1001186e-100118d5
 */

void * __thiscall FUN_1001186e(void *this,void *param_1)

{
  HGLOBAL hMem;
  LPVOID pvVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 uStack_8;
  
  local_10 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  pcStack_c = FUN_100118e5;
  *unaff_FS_OFFSET = &local_10;
  hMem = *(HGLOBAL *)(*(int *)((int)this + 0x44) + 0xc);
  if (hMem == (HGLOBAL)0x0) {
    FUN_10012ae9(param_1,&DAT_10021100);
  }
  else {
    pvVar1 = GlobalLock(hMem);
    FUN_10012b96(param_1,(uint *)((uint)*(ushort *)((int)pvVar1 + 4) + (int)pvVar1));
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


