
/* ==== FUN_00489d4b @ 00489d4b ==== 
 * signature: int __stdcall FUN_00489d4b(void)
 * body: 00489d4b-00489dcc
 */

int FUN_00489d4b(void)

{
  short sVar1;
  int local_28 [4];
  int *local_18;
  int *local_14;
  int local_10 [3];
  
  FUN_00499071(&local_18,local_10 + 2,&local_14);
  local_28[3] = -1;
  if (-1 < local_10[2]) {
    if (DAT_00534a3e == 0) {
      sVar1 = FUN_0046b496(local_18,(short)local_10[2]);
      local_28[3] = sVar1 + 1;
    }
    else {
      local_10[1] = 0;
      local_10[0] = local_10[2];
      local_28[2] = 0;
      local_28[3] = 0;
      local_28[1] = 0x7fff;
      FUN_00474bf0((int)DAT_00534a3e,local_28 + 1,local_10 + 1,local_10,*local_14,local_28);
    }
  }
  return local_28[3];
}


