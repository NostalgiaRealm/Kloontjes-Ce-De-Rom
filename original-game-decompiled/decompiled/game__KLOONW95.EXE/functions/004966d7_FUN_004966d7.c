
/* ==== FUN_004966d7 @ 004966d7 ==== 
 * signature: undefined __stdcall FUN_004966d7(uint * param_1)
 * body: 004966d7-00496746
 */

void FUN_004966d7(uint *param_1)

{
  char cVar1;
  int local_224 [70];
  byte local_10c [264];
  
  FUN_004821a8(param_1,local_10c);
  cVar1 = FUN_004b8ddf(local_224,local_10c,2,0x1c,1,0x104);
  if (cVar1 == '\0') {
    FUN_00503027(param_1,1);
  }
  else {
    FUN_004b9500(local_224,local_10c,0x104);
    FUN_00482210(local_10c);
  }
  return;
}


