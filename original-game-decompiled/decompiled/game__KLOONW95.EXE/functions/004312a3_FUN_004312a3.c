
/* ==== FUN_004312a3 @ 004312a3 ==== 
 * signature: HGLOBAL __stdcall FUN_004312a3(uint * param_1, short param_2)
 * body: 004312a3-00431355
 */

HGLOBAL FUN_004312a3(uint *param_1,short param_2)

{
  short sVar1;
  uint *puVar2;
  HGLOBAL hMem;
  void *local_14;
  size_t local_10;
  void *local_c;
  LPVOID local_8;
  
  hMem = (HGLOBAL)0x0;
  puVar2 = FUN_00431401(param_1,param_2);
  if (puVar2 != (uint *)0x0) {
    local_c = (void *)FUN_004cb1a0((int *)puVar2,&local_14);
    sVar1 = FUN_004313b1((int)local_c);
    sVar1 = sVar1 + 0x28;
    local_10 = FUN_004313c1((int)local_c);
    hMem = GlobalAlloc(0x42,local_10 + (int)sVar1);
    if (hMem != (HGLOBAL)0x0) {
      local_8 = GlobalLock(hMem);
      if (local_8 != (LPVOID)0x0) {
        FUN_004a81cd(local_c,local_8,(int)sVar1);
        local_8 = (LPVOID)((int)local_8 + (int)sVar1);
        FUN_004a81cd(local_14,local_8,local_10);
        GlobalUnlock(hMem);
      }
    }
    *(undefined4 *)(*puVar2 + 0x2a) = 0;
    FUN_0042a1da(puVar2);
  }
  if (hMem == (HGLOBAL)0x0) {
    FUN_00435521(29000,8,0);
  }
  return hMem;
}


