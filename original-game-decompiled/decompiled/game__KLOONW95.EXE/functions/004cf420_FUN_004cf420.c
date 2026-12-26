
/* ==== FUN_004cf420 @ 004cf420 ==== 
 * signature: undefined __stdcall FUN_004cf420(int * param_1)
 * body: 004cf420-004cf492
 */

void FUN_004cf420(int *param_1)

{
  short sVar1;
  short *psVar2;
  HGLOBAL hMem;
  POINT *pPVar3;
  HGLOBAL local_8;
  
  sVar1 = FUN_004d5f69(param_1,&local_8);
  if (local_8 != (HGLOBAL)0x0) {
    psVar2 = GlobalLock(local_8);
    hMem = FUN_004a851e(2,sVar1 * 0x30);
    if (hMem != (HGLOBAL)0x0) {
      pPVar3 = GlobalLock(hMem);
      FUN_004cf3f0(sVar1,psVar2,pPVar3);
      GlobalUnlock(hMem);
      FUN_004a865f(hMem);
    }
    GlobalUnlock(local_8);
    FUN_004a865f(local_8);
  }
  return;
}


