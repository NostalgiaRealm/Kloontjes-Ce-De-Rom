
/* ==== FUN_1000fb51 @ 1000fb51 ==== 
 * signature: undefined __stdcall FUN_1000fb51(void)
 * body: 1000fb51-1000fb7e
 */

void FUN_1000fb51(void)

{
  int iVar1;
  
  iVar1 = MultiByteToWideChar(0,8,&DAT_1002c274,-1,(LPWSTR)0x0,0);
  DAT_1002c270 = 8;
  if (iVar1 == 0) {
    DAT_1002c270 = 0;
  }
  return;
}


