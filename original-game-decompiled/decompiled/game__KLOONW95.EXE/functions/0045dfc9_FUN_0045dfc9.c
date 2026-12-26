
/* ==== FUN_0045dfc9 @ 0045dfc9 ==== 
 * signature: bool __stdcall FUN_0045dfc9(int * param_1)
 * body: 0045dfc9-0045e01d
 */

bool FUN_0045dfc9(int *param_1)

{
  char cVar1;
  bool bVar2;
  uint local_8;
  
  cVar1 = FUN_0045dfa3(param_1);
  if (cVar1 == '\0') {
    bVar2 = false;
  }
  else {
    bVar2 = FUN_004babff(param_1);
    if (bVar2) {
      bVar2 = true;
    }
    else {
      FUN_004df492(param_1,&local_8);
      bVar2 = false;
      if (local_8 != 0) {
        FUN_004df709(local_8);
        FUN_004df28a(local_8);
        bVar2 = FUN_004babff(param_1);
      }
    }
  }
  return bVar2;
}


