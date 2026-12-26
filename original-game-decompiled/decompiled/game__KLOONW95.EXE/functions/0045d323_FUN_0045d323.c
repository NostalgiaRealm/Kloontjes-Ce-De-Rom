
/* ==== FUN_0045d323 @ 0045d323 ==== 
 * signature: short __stdcall FUN_0045d323(undefined4 * param_1)
 * body: 0045d323-0045d355
 */

short FUN_0045d323(undefined4 *param_1)

{
  short sVar1;
  uint *puVar2;
  
  FUN_00426cc7((int)param_1);
  puVar2 = (uint *)FUN_00426c6e(param_1);
  if (puVar2 != (uint *)0x0) {
    FUN_004223be(puVar2);
  }
  sVar1 = FUN_00426160((uint)param_1);
  FUN_00425ce6((uint)param_1);
  return sVar1;
}


