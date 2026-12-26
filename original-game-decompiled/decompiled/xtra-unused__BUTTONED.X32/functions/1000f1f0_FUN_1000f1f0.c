
/* ==== FUN_1000f1f0 @ 1000f1f0 ==== 
 * signature: undefined __cdecl FUN_1000f1f0(LPVOID param_1, SIZE_T param_2)
 * body: 1000f1f0-1000f21c
 */

void __cdecl FUN_1000f1f0(LPVOID param_1,SIZE_T param_2)

{
  if (param_2 == 0) {
    param_2 = 1;
  }
  if (0xffffffe0 < param_2) {
    param_2 = 0xffffffe0;
  }
  HeapReAlloc(DAT_10029ba4,0x10,param_1,param_2);
  return;
}


