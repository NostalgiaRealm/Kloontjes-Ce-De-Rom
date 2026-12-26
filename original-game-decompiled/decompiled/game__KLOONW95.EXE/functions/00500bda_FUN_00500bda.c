
/* ==== FUN_00500bda @ 00500bda ==== 
 * signature: undefined __stdcall FUN_00500bda(void)
 * body: 00500bda-00500c39
 */

void FUN_00500bda(void)

{
  char cVar1;
  int iVar2;
  undefined2 local_c;
  undefined2 local_8;
  
  if (DAT_0052b35c != 0) {
    iVar2 = FUN_00500a83();
    if (iVar2 == 0) {
      local_c = (short)DAT_005360c0;
      local_8 = (short)DAT_005360c4;
    }
    else {
      local_c = 0;
      local_8 = 0;
      cVar1 = FUN_0043560f();
      if (cVar1 == '\0') {
        DAT_0052b360 = 1;
      }
      else {
        DAT_0052b360 = 2;
      }
    }
    FUN_005004c8(local_c,local_8);
  }
  return;
}


