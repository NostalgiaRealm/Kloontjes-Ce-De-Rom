
/* ==== FUN_10018e2f @ 10018e2f ==== 
 * signature: undefined __stdcall FUN_10018e2f(void)
 * body: 10018e2f-10018e5c
 */

void FUN_10018e2f(void)

{
  int iVar1;
  
  iVar1 = MultiByteToWideChar(0,8,&DAT_10036b38,-1,(LPWSTR)0x0,0);
  DAT_10036b34 = 8;
  if (iVar1 == 0) {
    DAT_10036b34 = 0;
  }
  return;
}


