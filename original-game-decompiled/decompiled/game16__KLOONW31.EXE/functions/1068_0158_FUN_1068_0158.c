
/* ==== FUN_1068_0158 @ 1068:0158 ==== 
 * signature: undefined __stdcall16far FUN_1068_0158(int param_1, int param_2, int * param_3)
 * body: 1068:0158-1068:017e
 */

void __stdcall16far FUN_1068_0158(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  piVar1 = (int *)param_3;
  piVar1[1] = piVar1[1] + param_2;
  piVar1[3] = piVar1[3] - param_2;
  *param_3 = *param_3 + param_1;
  piVar1[2] = piVar1[2] - param_1;
  return;
}


