
/* ==== FUN_10005605 @ 10005605 ==== 
 * signature: undefined __cdecl FUN_10005605(int param_1)
 * body: 10005605-10005636
 */

void __cdecl FUN_10005605(int param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = param_1 >> 3;
  uVar4 = DAT_1001dd20;
  if (0 < iVar3) {
    do {
      uVar1 = FUN_100030f6(8);
      uVar2 = uVar4 & 0x7ff;
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + -1;
      (&DAT_1001dd30)[uVar2] = (char)uVar1;
    } while (iVar3 != 0);
  }
  return;
}


