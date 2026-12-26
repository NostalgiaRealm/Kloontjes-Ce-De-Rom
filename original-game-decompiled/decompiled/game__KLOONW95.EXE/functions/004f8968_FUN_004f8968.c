
/* ==== FUN_004f8968 @ 004f8968 ==== 
 * signature: byte __stdcall FUN_004f8968(uint param_1)
 * body: 004f8968-004f899a
 */

byte FUN_004f8968(uint param_1)

{
  byte bVar1;
  int iVar2;
  
  if (((param_1 & 0x8000) == 0) || ((param_1 & 0x80000000) == 0)) {
    iVar2 = FUN_0041708d(param_1);
    if ((iVar2 == 0) || (*(char *)(iVar2 + 0xe) != '\x0e')) {
      bVar1 = 0;
    }
    else {
      bVar1 = (*(byte *)(iVar2 + 0x33) & 2) >> 1;
    }
  }
  else {
    bVar1 = 1;
  }
  return bVar1;
}


