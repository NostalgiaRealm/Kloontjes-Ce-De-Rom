
/* ==== FUN_10013518 @ 10013518 ==== 
 * signature: undefined __cdecl FUN_10013518(undefined4 * param_1)
 * body: 10013518-10013549
 */

void __cdecl FUN_10013518(undefined4 *param_1)

{
  if (*(char *)(param_1 + 1) == '\0') {
    *param_1 = 1;
  }
  else {
    *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + -1;
  }
  return;
}


