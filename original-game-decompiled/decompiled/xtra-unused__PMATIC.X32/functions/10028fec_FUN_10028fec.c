
/* ==== FUN_10028fec @ 10028fec ==== 
 * signature: bool __stdcall FUN_10028fec(void)
 * body: 10028fec-10029036
 */

bool FUN_10028fec(void)

{
  BOOL BVar1;
  int *piVar2;
  int iVar3;
  tagMSG local_1c;
  
  while ((DAT_1002aed0 == 0 && (BVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,0), BVar1 != 0))) {
    piVar2 = (int *)FUN_1001fbb2();
    iVar3 = (**(code **)(*piVar2 + 0x54))();
    if (iVar3 == 0) {
      return false;
    }
  }
  return DAT_1002aed0 == 0;
}


