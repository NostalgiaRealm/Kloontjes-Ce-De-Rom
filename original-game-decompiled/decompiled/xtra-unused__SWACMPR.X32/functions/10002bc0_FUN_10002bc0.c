
/* ==== FUN_10002bc0 @ 10002bc0 ==== 
 * signature: undefined4 __stdcall FUN_10002bc0(double param_1, double param_2, double param_3)
 * body: 10002bc0-10002bfb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10002bc0(double param_1,double param_2,double param_3)

{
  short sVar1;
  int iVar2;
  
  sVar1 = 0;
  do {
    iVar2 = (int)sVar1;
    sVar1 = sVar1 + 1;
    (&DAT_10076d28)[iVar2] = 0;
  } while (sVar1 < 2);
  DAT_10022178 = (float)param_1;
  _DAT_1002217c = (float)param_2;
  DAT_10022180 = (float)param_3;
  return 1;
}


