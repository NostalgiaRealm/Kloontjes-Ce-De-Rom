
/* ==== FUN_004e495b @ 004e495b ==== 
 * signature: undefined __stdcall FUN_004e495b(undefined4 * param_1, char param_2)
 * body: 004e495b-004e497e
 */

void FUN_004e495b(undefined4 *param_1,char param_2)

{
  *param_1 = 0;
  param_1[1] = 0x80000000;
  *(undefined2 *)(param_1 + 2) = 0x7fff;
  if (param_2 != '\0') {
    *(undefined2 *)(param_1 + 2) = 0xffff;
  }
  return;
}


