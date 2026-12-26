
/* ==== FUN_100158c6 @ 100158c6 ==== 
 * signature: undefined __stdcall FUN_100158c6(void)
 * body: 100158c6-100158f3
 */

void FUN_100158c6(void)

{
  int iVar1;
  
  iVar1 = MultiByteToWideChar(0,8,&DAT_1001d9dc,-1,(LPWSTR)0x0,0);
  DAT_1001d9d8 = 8;
  if (iVar1 == 0) {
    DAT_1001d9d8 = 0;
  }
  return;
}


