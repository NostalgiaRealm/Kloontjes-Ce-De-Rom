
/* ==== FUN_004babff @ 004babff ==== 
 * signature: bool __stdcall FUN_004babff(int * param_1)
 * body: 004babff-004bac56
 */

bool FUN_004babff(int *param_1)

{
  int iVar1;
  bool bVar2;
  byte local_10c;
  uint local_10b [65];
  
  if ((short)param_1[1] == 4) {
    bVar2 = true;
  }
  else {
    FUN_004b9500(param_1,&local_10c,0x104);
    FUN_0044e1b1(1,local_10b);
    iVar1 = __access((char *)local_10b,0);
    bVar2 = iVar1 == 0;
  }
  return bVar2;
}


