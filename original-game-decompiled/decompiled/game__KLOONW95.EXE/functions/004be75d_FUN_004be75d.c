
/* ==== FUN_004be75d @ 004be75d ==== 
 * signature: undefined __stdcall FUN_004be75d(void)
 * body: 004be75d-004be793
 */

void FUN_004be75d(void)

{
  int *piVar1;
  int iVar2;
  
  DAT_0053174a._0_1_ = 1;
  DAT_005317be = 0;
  if (DAT_005317f8 != '\0') {
    piVar1 = (int *)FUN_004292f7();
    iVar2 = FUN_00429307(piVar1);
    if (iVar2 == 0) {
      DAT_005317be = 1;
    }
    else {
      DAT_0053174a._0_1_ = 0;
    }
  }
  return;
}


