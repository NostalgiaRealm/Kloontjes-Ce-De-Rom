
/* ==== FUN_15d0_d8be @ 15d0:d8be ==== 
 * signature: undefined __stdcall16far FUN_15d0_d8be(char param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15d0:d8be-15d0:d8fe
 */

void __stdcall16far FUN_15d0_d8be(char param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined4 local_a [2];
  
  if (*(char *)((int)param_2 + 0xb) == param_1) {
    *param_2 = 0;
    puVar1 = FUN_1010_0024(local_a,0);
    param_2[1] = *puVar1;
    *(undefined1 *)((int)param_2 + 0xb) = 0;
  }
  return;
}


