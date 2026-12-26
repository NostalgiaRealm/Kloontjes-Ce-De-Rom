
/* ==== FUN_004a83a5 @ 004a83a5 ==== 
 * signature: undefined __stdcall FUN_004a83a5(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 004a83a5-004a83f5
 */

void FUN_004a83a5(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004a79e1();
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = DAT_00529b08;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uVar1;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = DAT_00529b0c;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = DAT_00529af4;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = DAT_00529af8;
  }
  return;
}


