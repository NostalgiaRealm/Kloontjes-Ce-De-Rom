
/* ==== FUN_1002c7d3 @ 1002c7d3 ==== 
 * signature: undefined __stdcall FUN_1002c7d3(void)
 * body: 1002c7d3-1002c800
 */

void FUN_1002c7d3(void)

{
  int iVar1;
  
  iVar1 = MultiByteToWideChar(0,8,&DAT_1008e03c,-1,(LPWSTR)0x0,0);
  DAT_1008e038 = 8;
  if (iVar1 == 0) {
    DAT_1008e038 = 0;
  }
  return;
}


