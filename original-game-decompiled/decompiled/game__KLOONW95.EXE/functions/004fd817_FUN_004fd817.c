
/* ==== FUN_004fd817 @ 004fd817 ==== 
 * signature: int __stdcall FUN_004fd817(void)
 * body: 004fd817-004fd84f
 */

int FUN_004fd817(void)

{
  int iVar1;
  BOOL BVar2;
  
  iVar1 = *DAT_005373e4;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if ((*(char *)(iVar1 + 0x6e) != '\0') &&
       (BVar2 = IsWindowVisible(*(HWND *)(**(int **)(iVar1 + 0x82) + 0x10)), BVar2 != 0)) break;
    iVar1 = *(int *)(iVar1 + 0x90);
  }
  return iVar1;
}


