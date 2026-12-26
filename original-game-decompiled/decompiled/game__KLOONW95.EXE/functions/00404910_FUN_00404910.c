
/* ==== FUN_00404910 @ 00404910 ==== 
 * signature: undefined __stdcall FUN_00404910(int * param_1)
 * body: 00404910-0040493c
 */

void FUN_00404910(int *param_1)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_004047ef(param_1);
  if (puVar1 != (uint *)0x0) {
    FUN_0040446b((undefined4 *)*puVar1,*(short *)(*param_1 + 4));
    FUN_00503904(puVar1);
  }
  return;
}


