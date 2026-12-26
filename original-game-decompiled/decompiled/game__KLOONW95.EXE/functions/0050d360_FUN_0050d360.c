
/* ==== FUN_0050d360 @ 0050d360 ==== 
 * signature: ushort * __cdecl FUN_0050d360(int param_1, int param_2)
 * body: 0050d360-0050d3c3
 */

ushort * __cdecl FUN_0050d360(int param_1,int param_2)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_1 * param_2;
  if (DAT_0052b8d4 == (LPCVOID)0x0) {
    DAT_0052b8d4 = (LPCVOID)FUN_0050e810();
    if (DAT_0052b8d4 == (LPCVOID)0x0) {
      return (ushort *)0x0;
    }
  }
  if (uVar3 != 0) {
    uVar3 = uVar3 + 2;
  }
  do {
    puVar1 = FUN_0050c950(DAT_0052b8d4,uVar3,1);
    if (puVar1 != (ushort *)0x0) {
      return puVar1;
    }
    if (DAT_0052b6e8 == 0) {
      return (ushort *)0x0;
    }
    if (DAT_0052b6dc == (code *)0x0) {
      return (ushort *)0x0;
    }
    iVar2 = (*DAT_0052b6dc)(uVar3);
  } while (iVar2 != 0);
  return (ushort *)0x0;
}


