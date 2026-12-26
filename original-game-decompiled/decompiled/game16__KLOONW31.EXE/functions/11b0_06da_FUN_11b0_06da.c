
/* ==== FUN_11b0_06da @ 11b0:06da ==== 
 * signature: undefined __stdcall16far FUN_11b0_06da(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4, char param_5)
 * body: 11b0:06da-11b0:071f
 */

void __stdcall16far
FUN_11b0_06da(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4,
             char param_5)

{
  if (param_5 != '\0') {
    FUN_10c8_01ea((undefined4 *)CONCAT22(param_4,param_3));
  }
  FUN_11a8_01ee(param_3[2] << 2,(undefined1 *)CONCAT22(param_4,param_3 + 5));
  if (param_5 == '\0') {
    FUN_10c8_01ea((undefined4 *)CONCAT22(param_4,param_3));
  }
  return;
}


