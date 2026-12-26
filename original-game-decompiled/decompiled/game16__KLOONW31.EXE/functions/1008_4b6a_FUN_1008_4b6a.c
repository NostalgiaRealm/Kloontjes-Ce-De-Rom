
/* ==== FUN_1008_4b6a @ 1008:4b6a ==== 
 * signature: undefined __stdcall16near FUN_1008_4b6a(void)
 * body: 1008:4b6a-1008:4b6a
 */

long FUN_1008_4b6a(void)

{
  int iVar1;
  uint in_DX;
  int unaff_BP;
  undefined2 unaff_SS;
  long lVar2;
  
  if ((*(byte *)(unaff_BP + -6) & 0x20) != 0) {
    lVar2 = FUN_1008_4b5c();
    return lVar2;
  }
  iVar1 = FUN_1008_4b53();
  if (iVar1 == 0) {
    return (ulong)in_DX << 0x10;
  }
  return CONCAT22(in_DX,iVar1);
}


