
/* ==== FUN_004d0e25 @ 004d0e25 ==== 
 * signature: undefined __stdcall FUN_004d0e25(void)
 * body: 004d0e25-004d0f30
 */

void FUN_004d0e25(void)

{
  short sVar1;
  uint uVar2;
  CHAR local_108 [258];
  undefined2 local_6;
  
  _memset(local_108,0,0x100);
  DAT_0052ab74 = 0;
  DAT_0052ab6c = FUN_004a851e(2,6000);
  if (DAT_0052ab6c == (HGLOBAL)0x0) {
    return;
  }
  DAT_0052ab70 = GlobalLock(DAT_0052ab6c);
  sVar1 = DAT_005280d0;
  if (DAT_005280d0 == -1) {
    FUN_0040bd90(local_108,s_asifont_map_0052abc0);
    uVar2 = FUN_004669d7(local_108,0,&local_6);
    sVar1 = (short)uVar2;
    if (sVar1 != -1) goto LAB_004d0eab;
  }
  else {
LAB_004d0eab:
    FUN_004d07e8(sVar1);
    if (DAT_005280d0 == -1) {
      FUN_00466b4a(sVar1);
    }
    if (DAT_0052ab74 != 0) goto LAB_004d0ed0;
  }
  FUN_004d05bf();
LAB_004d0ed0:
  if (DAT_00528a6c != 0) {
    FUN_004d0743();
  }
  GlobalUnlock(DAT_0052ab6c);
  DAT_0052ab6c = FUN_004a8599(DAT_0052ab6c,DAT_0052ab74 * 0xc,2);
  if (DAT_0052ab6c == (HGLOBAL)0x0) {
    DAT_0052ab70 = (LPVOID)0x0;
  }
  else {
    DAT_0052ab70 = GlobalLock(DAT_0052ab6c);
    FUN_004d0c82(1);
  }
  return;
}


