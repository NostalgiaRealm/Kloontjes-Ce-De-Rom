
/* ==== FUN_10009d40 @ 10009d40 ==== 
 * signature: undefined4 __stdcall FUN_10009d40(undefined4 * param_1, char param_2)
 * body: 10009d40-10009d6a
 */

undefined4 FUN_10009d40(undefined4 *param_1,char param_2)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0x80040001;
  }
  *param_1 = 0x34;
  param_1[3] = (-(uint)(param_2 == '\0') & 0xfffffffe) + 0x36;
  return 0;
}


