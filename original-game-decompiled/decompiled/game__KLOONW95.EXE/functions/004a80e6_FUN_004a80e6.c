
/* ==== FUN_004a80e6 @ 004a80e6 ==== 
 * signature: undefined __stdcall FUN_004a80e6(uint * param_1)
 * body: 004a80e6-004a814a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a80e6(uint *param_1)

{
  uint *puVar1;
  byte bVar2;
  
  if (param_1 != (uint *)0x0) {
    puVar1 = param_1 + 1;
    if (*puVar1 != 0) {
      bVar2 = (byte)(short)param_1[2];
      while (1 < (bVar2 & 0x3f)) {
        FUN_004a7bc7(param_1);
        bVar2 = (byte)(short)param_1[2];
      }
      _DAT_00529af0 = _DAT_00529af0 - *(int *)((int)param_1 + 10);
      if ((*(byte *)((int)param_1 + 9) & 0x10) == 0) {
        FUN_004a865f((HGLOBAL)*puVar1);
      }
      else if (*param_1 != 0) {
        FUN_0050cd40(*param_1);
      }
      *puVar1 = 0;
    }
    *param_1 = 0;
    *(undefined4 *)((int)param_1 + 10) = 0;
  }
  return;
}


