
/* ==== FUN_0050e7b0 @ 0050e7b0 ==== 
 * signature: char * __fastcall FUN_0050e7b0(int param_1)
 * body: 0050e7b0-0050e7c5
 */

char * __fastcall FUN_0050e7b0(int param_1)

{
  if (param_1 == 2) {
    return "Out of memory.  Please free some memory, then choose retry.";
  }
  return &DAT_0052b714 + param_1 * 0x19;
}


