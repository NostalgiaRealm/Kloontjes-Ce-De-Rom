
/* ==== FUN_00500278 @ 00500278 ==== 
 * signature: int __stdcall FUN_00500278(void)
 * body: 00500278-0050029d
 */

int FUN_00500278(void)

{
  int iVar1;
  
  iVar1 = *DAT_005373e4;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if ((*(byte *)(**(int **)(iVar1 + 0x82) + 0x16) & 1) != 0) break;
    iVar1 = *(int *)(iVar1 + 0x90);
  }
  return iVar1;
}


