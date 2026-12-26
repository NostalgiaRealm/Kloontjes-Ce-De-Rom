
/* ==== FUN_1488_02d8 @ 1488:02d8 ==== 
 * signature: int __stdcall16far FUN_1488_02d8(char param_1)
 * body: 1488:02d8-1488:0323
 */

int __stdcall16far FUN_1488_02d8(char param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1368_05e2();
  iVar2 = FUN_1368_05e2();
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  if (param_1 == '\0') {
    iVar2 = iVar2 % 0x13 + 1;
  }
  else {
    iVar2 = 0;
  }
  return (iVar1 % 0x58f) * 0x17 + iVar2;
}


