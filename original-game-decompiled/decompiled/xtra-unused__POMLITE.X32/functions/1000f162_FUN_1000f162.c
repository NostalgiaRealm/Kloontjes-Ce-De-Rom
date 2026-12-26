
/* ==== FUN_1000f162 @ 1000f162 ==== 
 * signature: uint __cdecl FUN_1000f162(int param_1, uint param_2)
 * body: 1000f162-1000f191
 */

uint __cdecl FUN_1000f162(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_2;
  do {
    if (*(int *)(uVar1 + 4) == param_1) break;
    uVar1 = uVar1 + 0xc;
  } while (uVar1 < DAT_1002c19c * 0xc + param_2);
  return -(uint)(*(int *)(uVar1 + 4) == param_1) & uVar1;
}


