
/* ==== FUN_100158d0 @ 100158d0 ==== 
 * signature: undefined4 __stdcall FUN_100158d0(double param_1, double param_2, double param_3)
 * body: 100158d0-1001590b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100158d0(double param_1,double param_2,double param_3)

{
  short sVar1;
  int iVar2;
  
  sVar1 = 0;
  do {
    iVar2 = (int)sVar1;
    sVar1 = sVar1 + 1;
    (&DAT_1003e068)[iVar2] = 0;
  } while (sVar1 < 2);
  DAT_100864cc = (float)param_1;
  _DAT_100864d0 = (float)param_2;
  DAT_100864d4 = (float)param_3;
  return 1;
}


