
/* ==== FUN_0047494b @ 0047494b ==== 
 * signature: undefined4 __stdcall FUN_0047494b(byte * param_1)
 * body: 0047494b-0047498a
 */

undefined4 FUN_0047494b(byte *param_1)

{
  if (*(int *)param_1 == 1) {
    FUN_0047491b(param_1);
  }
  else if (*(int *)param_1 == 4) {
    FUN_00481f41(SUB84((double)*(int *)(param_1 + 4),0),
                 (int)((ulonglong)(double)*(int *)(param_1 + 4) >> 0x20),(undefined4 *)param_1);
  }
  return CONCAT31((int3)((uint)(*(int *)param_1 + -9) >> 8),*(int *)param_1 + -9 == 0);
}


