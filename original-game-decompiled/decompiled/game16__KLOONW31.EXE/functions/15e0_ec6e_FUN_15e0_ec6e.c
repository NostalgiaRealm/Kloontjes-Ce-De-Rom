
/* ==== FUN_15e0_ec6e @ 15e0:ec6e ==== 
 * signature: int __stdcall16far FUN_15e0_ec6e(int param_1, undefined2 param_2, int * param_3)
 * body: 15e0:ec6e-15e0:ecb0
 */

int __stdcall16far FUN_15e0_ec6e(int param_1,undefined2 param_2,int *param_3)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_3 >> 0x10);
  return ((int)*(undefined4 *)((int *)param_3 + 2) + 0x18) * param_1 + ((int *)param_3)[0x10] * 4 +
         *param_3;
}


