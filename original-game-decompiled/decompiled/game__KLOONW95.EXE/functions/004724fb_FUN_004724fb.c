
/* ==== FUN_004724fb @ 004724fb ==== 
 * signature: undefined __stdcall FUN_004724fb(undefined1 * param_1)
 * body: 004724fb-0047251f
 */

void FUN_004724fb(undefined1 *param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined1 *puVar3;
  
  uVar2 = 0;
  puVar3 = param_1 + 7;
  do {
    uVar2 = uVar2 + 1;
    uVar1 = *param_1;
    *param_1 = *puVar3;
    param_1 = param_1 + 1;
    *puVar3 = uVar1;
    puVar3 = puVar3 + -1;
  } while (uVar2 < 4);
  return;
}


