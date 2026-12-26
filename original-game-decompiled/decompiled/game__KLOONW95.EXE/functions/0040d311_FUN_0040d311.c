
/* ==== FUN_0040d311 @ 0040d311 ==== 
 * signature: bool __stdcall FUN_0040d311(undefined4 param_1, undefined4 param_2, undefined4 param_3, uint param_4)
 * body: 0040d311-0040d3b4
 */

bool FUN_0040d311(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  SIZE_T dwBytes;
  HGLOBAL hMem;
  bool bVar2;
  
  bVar2 = true;
  if (DAT_00527410 == 0) {
    DAT_00527414 = FUN_0040d226();
    DAT_00527410 = 1;
  }
  if (((param_4 & 0x800) != 0) && (DAT_00527414 != 0)) {
    iVar1 = (*DAT_005273fc)(param_1);
    if (iVar1 != 0) {
      dwBytes = (*DAT_00527400)(iVar1,0x800,0,0);
      hMem = GlobalAlloc(0x40,dwBytes);
      if (hMem != (HGLOBAL)0x0) {
        (*DAT_00527400)(iVar1,0x800,hMem,dwBytes);
        (*DAT_00527404)(param_1,iVar1);
        iVar1 = FUN_004073f2(hMem,(ushort)dwBytes);
        bVar2 = iVar1 == 0;
        GlobalFree(hMem);
      }
    }
  }
  return bVar2;
}


