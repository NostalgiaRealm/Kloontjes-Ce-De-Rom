
/* ==== FUN_1578_19dc @ 1578:19dc ==== 
 * signature: undefined2 __stdcall16far FUN_1578_19dc(int param_1, int param_2)
 * body: 1578:19dc-1578:1a1b
 */

undefined2 __stdcall16far FUN_1578_19dc(int param_1,int param_2)

{
  undefined2 uVar1;
  
  if ((param_1 == 0) && (param_2 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined2 *)(param_1 + 0xe);
  }
  return uVar1;
}


