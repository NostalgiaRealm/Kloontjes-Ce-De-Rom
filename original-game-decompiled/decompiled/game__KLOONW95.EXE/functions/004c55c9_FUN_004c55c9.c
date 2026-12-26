
/* ==== FUN_004c55c9 @ 004c55c9 ==== 
 * signature: undefined __stdcall FUN_004c55c9(byte * param_1, byte * param_2)
 * body: 004c55c9-004c55f0
 */

void FUN_004c55c9(byte *param_1,byte *param_2)

{
  byte bVar1;
  ushort uVar2;
  
  uVar2 = 0;
  do {
    uVar2 = uVar2 + 1;
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    *param_2 = ~bVar1;
    param_2[1] = 0;
    param_2 = param_2 + 2;
  } while (uVar2 < 8);
  return;
}


