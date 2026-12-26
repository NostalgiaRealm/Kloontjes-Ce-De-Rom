
/* ==== FUN_00450ac1 @ 00450ac1 ==== 
 * signature: undefined4 __stdcall FUN_00450ac1(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00450ac1-00450ae8
 */

undefined4 FUN_00450ac1(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 4);
  *(undefined4 *)(*piVar1 + 0x2c) = param_2;
  *(undefined4 *)(*piVar1 + 0x30) = param_3;
  *(undefined4 *)(*piVar1 + 0x34) = param_4;
  return 0;
}


