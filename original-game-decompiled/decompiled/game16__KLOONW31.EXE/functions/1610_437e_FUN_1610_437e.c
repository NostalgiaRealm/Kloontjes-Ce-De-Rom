
/* ==== FUN_1610_437e @ 1610:437e ==== 
 * signature: int __stdcall16far FUN_1610_437e(ulong param_1)
 * body: 1610:437e-1610:43c2
 */

int __stdcall16far FUN_1610_437e(ulong param_1)

{
  byte bVar1;
  int iVar2;
  int in_DX;
  
  if (((param_1 & 0x8000) == 0) || ((param_1 & 0x80000000) == 0)) {
    iVar2 = FUN_1010_0052(param_1);
    if ((in_DX == 0 && iVar2 == 0) || (*(char *)(iVar2 + 0xe) != '\x0e')) {
      return 0;
    }
    bVar1 = *(byte *)(iVar2 + 0x32);
  }
  else {
    bVar1 = param_1._3_1_ & 0x7f;
  }
  return (int)(char)bVar1;
}


