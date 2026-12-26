
/* ==== FUN_1000a120 @ 1000a120 ==== 
 * signature: undefined4 __stdcall FUN_1000a120(undefined4 * param_1, char param_2)
 * body: 1000a120-1000a15b
 */

undefined4 FUN_1000a120(undefined4 *param_1,char param_2)

{
  undefined *puVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0x80040001;
  }
  *param_1 = 0x34;
  param_1[3] = (-(uint)(param_2 == '\0') & 2) + 1;
  puVar1 = &DAT_10018da8;
  if (param_2 == '\0') {
    puVar1 = &DAT_10018da0;
  }
  param_1[6] = puVar1;
  return 0;
}


