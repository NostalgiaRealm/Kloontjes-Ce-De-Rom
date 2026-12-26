
/* ==== FUN_004c948a @ 004c948a ==== 
 * signature: undefined2 __stdcall FUN_004c948a(int param_1)
 * body: 004c948a-004c949d
 */

undefined2 FUN_004c948a(int param_1)

{
  undefined2 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined2 *)(param_1 + 0xe);
  }
  return uVar1;
}


