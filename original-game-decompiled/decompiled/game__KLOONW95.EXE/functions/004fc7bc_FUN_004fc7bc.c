
/* ==== FUN_004fc7bc @ 004fc7bc ==== 
 * signature: undefined4 __stdcall FUN_004fc7bc(HWND param_1)
 * body: 004fc7bc-004fc850
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004fc7bc(HWND param_1)

{
  byte *pbVar1;
  bool bVar2;
  undefined3 extraout_var;
  tagPAINTSTRUCT local_48;
  int local_8;
  
  bVar2 = FUN_0043ef4b(param_1,&local_8,(undefined2 *)0x0);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    return 0;
  }
  if (DAT_0052b244 == local_8) {
    DAT_005364b8._1_1_ = DAT_005364b8._1_1_ | 1;
  }
  else {
    FUN_004fc699(param_1,local_8);
    DAT_0052b270 = DAT_0052b270 + 1;
    BeginPaint(param_1,&local_48);
    EndPaint(param_1,&local_48);
    DAT_0052b270 = DAT_0052b270 + -1;
    if (local_8 == DAT_0052b25c) {
      return 1;
    }
    pbVar1 = (byte *)(**(int **)(local_8 + 0x82) + 0x15);
    *pbVar1 = *pbVar1 | 1;
  }
  DAT_00536f8e._0_1_ = (byte)DAT_00536f8e | 0x40;
  _DAT_005280c0 = 0xffff;
  return 1;
}


