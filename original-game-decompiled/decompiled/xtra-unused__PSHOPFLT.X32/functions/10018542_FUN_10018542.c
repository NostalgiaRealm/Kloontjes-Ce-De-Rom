
/* ==== FUN_10018542 @ 10018542 ==== 
 * signature: undefined __stdcall FUN_10018542(void)
 * body: 10018542-1001856f
 */

void FUN_10018542(void)

{
  int iVar1;
  
  iVar1 = MultiByteToWideChar(0,8,&DAT_1001fa08,-1,(LPWSTR)0x0,0);
  DAT_1001fa04 = 8;
  if (iVar1 == 0) {
    DAT_1001fa04 = 0;
  }
  return;
}


