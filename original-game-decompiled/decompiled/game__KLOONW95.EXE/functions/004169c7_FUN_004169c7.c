
/* ==== FUN_004169c7 @ 004169c7 ==== 
 * signature: undefined __stdcall FUN_004169c7(short param_1, undefined1 * param_2)
 * body: 004169c7-00416a21
 */

void FUN_004169c7(short param_1,undefined1 *param_2)

{
  uint *puVar1;
  size_t _Size;
  
  puVar1 = *(uint **)(param_1 * 0x18 + -4 + *(int *)*DAT_0052d490);
  if (puVar1 == (uint *)0x0) {
    param_2[1] = 0;
    *param_2 = 0;
  }
  else {
    FUN_005038de(puVar1);
    _Size = FUN_005038a0(puVar1);
    FID_conflict__memcpy(param_2,(void *)*puVar1,_Size);
    FUN_00503904(puVar1);
  }
  return;
}


