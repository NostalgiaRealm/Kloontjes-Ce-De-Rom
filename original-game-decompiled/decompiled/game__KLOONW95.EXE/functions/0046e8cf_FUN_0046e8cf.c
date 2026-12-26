
/* ==== FUN_0046e8cf @ 0046e8cf ==== 
 * signature: undefined __stdcall FUN_0046e8cf(undefined4 * param_1)
 * body: 0046e8cf-0046e8fd
 */

void FUN_0046e8cf(undefined4 *param_1)

{
  short sVar1;
  bool bVar2;
  
  sVar1 = *(short *)(*DAT_005348fc + 8);
  FUN_004fbaf1(DAT_005348fc,param_1);
  bVar2 = FUN_00470da3();
  if (bVar2) {
    FUN_00470ed0(0x44,sVar1 << 3);
  }
  return;
}


