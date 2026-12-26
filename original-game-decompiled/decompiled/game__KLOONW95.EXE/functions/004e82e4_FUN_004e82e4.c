
/* ==== FUN_004e82e4 @ 004e82e4 ==== 
 * signature: uint __stdcall FUN_004e82e4(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 004e82e4-004e832b
 */

uint FUN_004e82e4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  BOOL BVar1;
  uint uVar2;
  int iVar3;
  
  BVar1 = OpenClipboard(DAT_005371b4);
  uVar2 = 0xffffffd3;
  if (BVar1 != 0) {
    iVar3 = (*DAT_005271a8)(1,0,DAT_0052adb8,0,param_2,param_3,&param_1);
    CloseClipboard();
    uVar2 = -(uint)(iVar3 == 0) & 0xffffff9c;
  }
  return uVar2;
}


