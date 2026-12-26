
/* ==== FUN_1001354a @ 1001354a ==== 
 * signature: undefined __cdecl FUN_1001354a(undefined4 * param_1)
 * body: 1001354a-1001357c
 */

void __cdecl FUN_1001354a(undefined4 *param_1)

{
  if (*(char *)(param_1 + 1) == '\x1f') {
    *param_1 = 1;
  }
  else {
    *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
  }
  return;
}


