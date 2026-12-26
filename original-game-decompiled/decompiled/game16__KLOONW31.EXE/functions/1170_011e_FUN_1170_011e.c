
/* ==== FUN_1170_011e @ 1170:011e ==== 
 * signature: undefined __stdcall16far FUN_1170_011e(int param_1)
 * body: 1170:011e-1170:0155
 */

void __stdcall16far FUN_1170_011e(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  *(undefined2 *)&DAT_1628_0218 = 1;
  uVar2 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0de2 >> 0x10);
  iVar1 = (int)*(undefined4 *)&DAT_1628_0de2;
  SETPALETTEENTRIES(unaff_CS,iVar1 + 4,uVar2,*(undefined2 *)(iVar1 + 2),0);
  if (param_1 != 0) {
    FUN_1068_00a6(1);
  }
  return;
}


