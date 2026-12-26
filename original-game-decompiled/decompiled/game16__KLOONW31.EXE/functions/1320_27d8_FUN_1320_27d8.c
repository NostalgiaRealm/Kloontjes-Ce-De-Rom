
/* ==== FUN_1320_27d8 @ 1320:27d8 ==== 
 * signature: undefined2 __stdcall16far FUN_1320_27d8(int * param_1, undefined2 param_2)
 * body: 1320:27d8-1320:2848
 */

undefined2 __stdcall16far FUN_1320_27d8(int *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  
  DAT_1628_042e = 1;
  uVar2 = MAKEPROCINSTANCE(unaff_CS,DAT_1628_2be8,0x284a);
  DAT_1628_2c02 = param_2;
  iVar1 = DIALOGBOX(0x1778,uVar2,DAT_1628_2bf6,0x1004);
  DAT_1628_2c02 = 0;
  FREEPROCINSTANCE(0x1778);
  DAT_1628_042e = 0;
  if (iVar1 == -1) {
    return 0;
  }
  *param_1 = iVar1;
  return 1;
}


