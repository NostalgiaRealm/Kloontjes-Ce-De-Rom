
/* ==== FUN_100057e0 @ 100057e0 ==== 
 * signature: undefined __cdecl FUN_100057e0(LPVOID param_1, SIZE_T param_2)
 * body: 100057e0-1000580c
 */

void __cdecl FUN_100057e0(LPVOID param_1,SIZE_T param_2)

{
  if (param_2 == 0) {
    param_2 = 1;
  }
  if (0xffffffe0 < param_2) {
    param_2 = 0xffffffe0;
  }
  HeapReAlloc(DAT_1001e4b4,0x10,param_1,param_2);
  return;
}


