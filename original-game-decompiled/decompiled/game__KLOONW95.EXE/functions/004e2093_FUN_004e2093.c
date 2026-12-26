
/* ==== FUN_004e2093 @ 004e2093 ==== 
 * signature: undefined __thiscall FUN_004e2093(void * this, undefined4 * param_1, undefined4 param_2)
 * body: 004e2093-004e20d7
 */

void __thiscall FUN_004e2093(void *this,undefined4 *param_1,undefined4 param_2)

{
  _memset(param_1,0,0x28);
  *param_1 = 0x28;
  param_1[2] = param_1[0xb];
  param_1[3] = param_1[0xc];
  param_1[4] = param_2;
  *(undefined4 *)(param_1[10] + 0x24) = 1;
  FUN_004e206c(this,param_1);
  return;
}


