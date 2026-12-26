
/* ==== FUN_1608_1e68 @ 1608:1e68 ==== 
 * signature: undefined __stdcall16far FUN_1608_1e68(uint param_1)
 * body: 1608:1e68-1608:1ebb
 */

void __stdcall16far FUN_1608_1e68(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int in_DX;
  uint extraout_DX;
  uint uVar3;
  uint uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  if ((*(byte *)0xc68 & 7) == 0) {
    FLASHWINDOW(unaff_CS,0);
    return;
  }
  uVar1 = FUN_1010_03a0();
  uVar4 = in_DX + ((int)param_1 >> 0xf) + (uint)CARRY2(uVar1,param_1);
  MESSAGEBEEP((char *)s_iTime_1628_100d + 3,0);
  uVar3 = extraout_DX;
  do {
    do {
      uVar2 = FUN_1010_03a0();
    } while (uVar3 < uVar4);
  } while ((uVar3 <= uVar4) && (uVar2 < uVar1 + param_1));
  return;
}


