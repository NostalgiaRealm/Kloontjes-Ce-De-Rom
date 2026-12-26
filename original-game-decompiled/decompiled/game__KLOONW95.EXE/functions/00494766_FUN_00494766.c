
/* ==== FUN_00494766 @ 00494766 ==== 
 * signature: undefined __stdcall FUN_00494766(byte * param_1)
 * body: 00494766-004947e0
 */

void FUN_00494766(byte *param_1)

{
  byte local_110 [264];
  undefined *local_8;
  
  FUN_004b8955(param_1,local_110);
  FUN_00434dcb();
  FUN_004b8b27(&DAT_00527968,1,local_110,0x104);
  local_110[1] = 0;
  FUN_00434d7f(4);
  if (DAT_00531802 != '\0') {
    FUN_00435607();
  }
  FUN_004dc5bc(&local_8);
  FUN_0042e8ff();
  FUN_004debdf(local_8);
  FUN_00434d7f(0);
  return;
}


