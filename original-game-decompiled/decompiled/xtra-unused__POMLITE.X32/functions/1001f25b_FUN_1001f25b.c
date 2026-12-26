
/* ==== FUN_1001f25b @ 1001f25b ==== 
 * signature: bool __stdcall FUN_1001f25b(void)
 * body: 1001f25b-1001f2a5
 */

bool FUN_1001f25b(void)

{
  BOOL BVar1;
  int *piVar2;
  int iVar3;
  tagMSG local_1c;
  
  while ((DAT_10021ec8 == 0 && (BVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,0), BVar1 != 0))) {
    piVar2 = (int *)FUN_1001648c();
    iVar3 = (**(code **)(*piVar2 + 0x54))();
    if (iVar3 == 0) {
      return false;
    }
  }
  return DAT_10021ec8 == 0;
}


