
/* ==== FUN_10011660 @ 10011660 ==== 
 * signature: undefined4 * __thiscall FUN_10011660(void * this, LPCSTR param_1)
 * body: 10011660-10011737
 */

undefined4 * __thiscall FUN_10011660(void *this,LPCSTR param_1)

{
  int iVar1;
  HGLOBAL hMem;
  undefined4 *unaff_FS_OFFSET;
  int local_24 [3];
  LPVOID local_18;
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10011740;
  *unaff_FS_OFFSET = &local_10;
  *(undefined ***)this = &PTR_FUN_1002e0d0;
  local_8 = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)this = &PTR_FUN_10030778;
  local_14 = this;
  FUN_1001ef8c(local_24,param_1,0x8020);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_1001f2eb(local_24,0x200,0);
  iVar1 = FUN_1001f432(local_24);
  hMem = GlobalAlloc(0x42,iVar1 - 0x200U);
  if (hMem == (HGLOBAL)0x0) {
    FUN_1001a4ee();
  }
  local_18 = GlobalLock(hMem);
  (**(code **)(local_24[0] + 0x2c))(local_18,iVar1 - 0x200U);
  GlobalUnlock(hMem);
  FUN_100117f0(local_14,(int *)&local_18);
  GlobalFree(hMem);
  local_8 = local_8 & 0xffffff00;
  FUN_10011738();
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


