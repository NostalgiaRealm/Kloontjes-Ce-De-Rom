
/* ==== FUN_1530_0c06 @ 1530:0c06 ==== 
 * signature: undefined __stdcall16far FUN_1530_0c06(char param_1)
 * body: 1530:0c06-1530:0c1a;1530:0c1c-1530:0c2e
 */

void __stdcall16far FUN_1530_0c06(char param_1)

{
  byte *pbVar1;
  
  if (param_1 == '\0') {
    FUN_1228_0194();
    return;
  }
  pbVar1 = (byte *)((int)*(undefined4 *)0x4660 + 0x5f20);
  *pbVar1 = *pbVar1 | 1;
  return;
}


