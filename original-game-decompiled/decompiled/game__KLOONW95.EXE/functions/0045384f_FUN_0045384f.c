
/* ==== FUN_0045384f @ 0045384f ==== 
 * signature: undefined4 __stdcall FUN_0045384f(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0045384f-00453889
 */

undefined4 FUN_0045384f(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 4);
  *(undefined4 *)(*piVar1 + 0x18) = param_2;
  *(undefined4 *)(*piVar1 + 0x30) = 0;
  *(undefined4 *)(*piVar1 + 0x1c) = param_3;
  *(undefined4 *)(*piVar1 + 0x24) = 0;
  *(undefined4 *)(*piVar1 + 0x28) = param_4;
  *(undefined4 *)(*piVar1 + 0x2c) = 0;
  return 0;
}


