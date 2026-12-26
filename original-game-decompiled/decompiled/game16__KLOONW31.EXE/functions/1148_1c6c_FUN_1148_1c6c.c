
/* ==== FUN_1148_1c6c @ 1148:1c6c ==== 
 * signature: undefined __stdcall16far FUN_1148_1c6c(int param_1, int param_2)
 * body: 1148:1c6c-1148:1c8a
 */

void __stdcall16far FUN_1148_1c6c(int param_1,int param_2)

{
  if (param_2 != 0 || param_1 != 0) {
    *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) & 0xbf;
  }
  return;
}


