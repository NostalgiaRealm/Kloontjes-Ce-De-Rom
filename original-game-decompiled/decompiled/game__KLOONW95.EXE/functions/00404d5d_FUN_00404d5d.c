
/* ==== FUN_00404d5d @ 00404d5d ==== 
 * signature: undefined __stdcall FUN_00404d5d(undefined4 param_1, undefined * param_2, undefined4 param_3)
 * body: 00404d5d-00404dba
 */

void FUN_00404d5d(undefined4 param_1,undefined *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined *local_8;
  
  FUN_004dc5bc(&local_8);
  FUN_004debdf(param_2);
  FUN_004dc61f((short *)&param_3);
  uVar1 = FUN_004fe24e((int)param_2);
  if (uVar1 != 0) {
    FUN_00404d06(param_2);
    FUN_004feb53(param_2,(short)uVar1,(short)(uVar1 >> 0x10),'\x01');
  }
  FUN_004debdf(local_8);
  return;
}


