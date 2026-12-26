
/* ==== FUN_0043b89a @ 0043b89a ==== 
 * signature: undefined __stdcall FUN_0043b89a(int param_1, short param_2)
 * body: 0043b89a-0043b8c2
 */

void FUN_0043b89a(int param_1,short param_2)

{
  if (param_2 < 0) {
    param_2 = 0;
  }
  _memset((void *)(param_1 + param_2 * 0x18),0,0x18);
  return;
}


