
/* ==== FUN_004c98ed @ 004c98ed ==== 
 * signature: undefined4 __stdcall FUN_004c98ed(int * param_1, int * param_2, ushort param_3, short * param_4)
 * body: 004c98ed-004c995f
 */

undefined4 FUN_004c98ed(int *param_1,int *param_2,ushort param_3,short *param_4)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  HGLOBAL hMem;
  LPVOID pvVar4;
  undefined4 uVar5;
  
  sVar1 = *param_4;
  sVar2 = param_4[2];
  uVar3 = FUN_004cc698(param_4[3] - param_4[1],param_3);
  hMem = FUN_004a851e(2,((int)sVar2 - (int)sVar1) * (uVar3 & 0xffff) + 0x428);
  *param_1 = (int)hMem;
  if (hMem != (HGLOBAL)0x0) {
    pvVar4 = GlobalLock(hMem);
    *param_2 = (int)pvVar4;
  }
  FUN_004c977d((HBITMAP)0x0,0,(LPBITMAPINFO)*param_2);
  if ((*param_1 == 0) || (uVar5 = 1, *param_2 == 0)) {
    uVar5 = 0;
  }
  return uVar5;
}


