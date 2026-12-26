
/* ==== FUN_10007dc0 @ 10007dc0 ==== 
 * signature: undefined4 __stdcall FUN_10007dc0(LPCSTR param_1, uint * param_2)
 * body: 10007dc0-10007df7
 */

undefined4 FUN_10007dc0(LPCSTR param_1,uint *param_2)

{
  DWORD DVar1;
  
  *param_2 = 3;
  DVar1 = GetFileAttributesA(param_1);
  if (DVar1 == 0xffffffff) {
    return 0x80040384;
  }
  if ((DVar1 & 1) != 0) {
    *param_2 = *param_2 & 0xfffffffd;
  }
  return 0;
}


