
/* ==== FUN_004b8215 @ 004b8215 ==== 
 * signature: undefined __stdcall FUN_004b8215(ushort param_1)
 * body: 004b8215-004b8252
 */

void FUN_004b8215(ushort param_1)

{
  int iVar1;
  uint local_10 [2];
  int local_8;
  
  iVar1 = FUN_004b816f(&param_1,local_10);
  FUN_004de30f(local_10);
  if (iVar1 != 0) {
    FUN_004dc5bc(&local_8);
    *(int *)(local_8 + 0x54) = (int)(short)param_1;
  }
  return;
}


