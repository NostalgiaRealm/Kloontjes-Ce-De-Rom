
/* ==== FUN_00475c2e @ 00475c2e ==== 
 * signature: undefined __stdcall FUN_00475c2e(void)
 * body: 00475c2e-00475d16
 */

void FUN_00475c2e(void)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  undefined1 local_150 [316];
  int local_14;
  uint *local_10;
  int local_c;
  uint *local_8;
  
  piVar2 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
  if (*piVar2 != 1) {
    local_c = *piVar2;
    local_8 = (uint *)piVar2[1];
    FUN_0048262f(&local_c);
    goto LAB_00475d0c;
  }
  local_c = 2;
  puVar1 = (uint *)piVar2[1];
  FUN_004706df((int)local_150,puVar1);
  FUN_00470b0e((int)local_150,'\0',(byte *)&local_c);
  if (DAT_005348e8 == 0) {
    FUN_00470b0e((int)local_150,'\0',(byte *)&local_14);
    if (local_14 == 0) {
      if (local_c == 0) {
        local_c = 4;
        local_8 = (uint *)0x0;
LAB_00475d0c:
        FUN_00482f0c(&local_c);
        return;
      }
      if ((local_c == 4) || (local_c == 9)) goto LAB_00475d0c;
    }
    FUN_004825f0(local_c,local_8);
    FUN_004825f0(local_14,local_10);
  }
  uVar3 = FUN_00475bbd(0x840,puVar1);
  if ((char)uVar3 == '\0') {
    FUN_00482fc8(2,0);
  }
  return;
}


