
/* ==== FUN_00475862 @ 00475862 ==== 
 * signature: undefined __stdcall FUN_00475862(void)
 * body: 00475862-004758df
 */

void FUN_00475862(void)

{
  int *piVar1;
  ushort *puVar2;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_14 = 4;
  local_10 = 0;
  piVar1 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
  local_c = *piVar1;
  local_8 = piVar1[1];
  FUN_004711b0(&local_c);
  if ((local_c == 8) && (0x2a < local_8)) {
    puVar2 = FUN_004722e5(DAT_00534996,(ushort)local_8,'\0',(ushort *)0x0);
    if ((puVar2 != (ushort *)0x0) && (*(int *)puVar2 == 3)) {
      local_14 = *(int *)puVar2;
      local_10 = *(undefined4 *)(puVar2 + 2);
    }
  }
  FUN_00482f0c(&local_14);
  return;
}


