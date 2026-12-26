
/* ==== FUN_10017ff6 @ 10017ff6 ==== 
 * signature: uint __cdecl FUN_10017ff6(int param_1, uint param_2)
 * body: 10017ff6-10018025
 */

uint __cdecl FUN_10017ff6(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_2;
  do {
    if (*(int *)(uVar1 + 4) == param_1) break;
    uVar1 = uVar1 + 0xc;
  } while (uVar1 < DAT_100365e4 * 0xc + param_2);
  return -(uint)(*(int *)(uVar1 + 4) == param_1) & uVar1;
}


