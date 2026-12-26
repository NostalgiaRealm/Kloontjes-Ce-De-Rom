
/* ==== thunk_FUN_004a7daf @ 00503b01 ==== 
 * signature: int __stdcall thunk_FUN_004a7daf(void)
 * body: 00503b01-00503b05
 * thunk to: FUN_004a7daf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int thunk_FUN_004a7daf(void)

{
  int iVar1;
  
  if (DAT_00529b00 == 0) {
    iVar1 = DAT_00529aec - _DAT_00529af0;
  }
  else {
    iVar1 = DAT_00529b00 - DAT_00529af8;
  }
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  return iVar1;
}


