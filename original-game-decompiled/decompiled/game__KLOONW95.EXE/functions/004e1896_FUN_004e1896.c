
/* ==== FUN_004e1896 @ 004e1896 ==== 
 * signature: short __stdcall FUN_004e1896(void)
 * body: 004e1896-004e19ae
 */

short FUN_004e1896(void)

{
  short sVar1;
  short sVar2;
  CHAR local_104 [128];
  byte local_84 [126];
  short local_6;
  
  _memset(local_84,0,0x80);
  *DAT_00537374 = 0;
  *DAT_005371ac = 1;
  FUN_004dfa01();
  FUN_0040fc81();
  if (*DAT_005373c8 == '\0') {
    sVar1 = 0;
  }
  else {
    FUN_0040bd90((LPSTR)local_84,DAT_005373c8);
    FUN_004dfb83((LPCSTR)local_84,local_84);
    if (DAT_0052ae64 == 0) {
      sVar1 = FUN_004e0a7d(local_84);
    }
    else {
      sVar1 = FUN_004e040a(local_84,0,1,1);
    }
  }
  if (sVar1 == -1) {
    sVar2 = -1;
    sVar1 = local_6;
  }
  else {
    FUN_0040bd90((LPSTR)local_84,&DAT_0052ae90);
    FUN_004dfb83((LPCSTR)local_84,local_84);
    if (DAT_0052ae64 == 0) {
      sVar2 = FUN_004e0a7d(local_84);
    }
    else {
      sVar2 = FUN_004e040a(local_84,0,1,1);
    }
    if (sVar1 == 0) {
      sVar1 = sVar2;
    }
  }
  if (sVar2 == -1) {
    LoadStringA(DAT_005373f8,0x406,local_104,0x80);
    FUN_004e1893();
    sVar1 = 0;
  }
  else {
    FUN_004e837b();
  }
  return sVar1;
}


