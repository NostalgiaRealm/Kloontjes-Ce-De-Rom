
/* ==== FUN_004500b2 @ 004500b2 ==== 
 * signature: undefined4 __stdcall FUN_004500b2(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004500b2-004500e9
 */

undefined4 FUN_004500b2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 4);
  if (*(uint **)(*piVar1 + 0x18) != (uint *)0x0) {
    FUN_00502f5f(*(uint **)(*piVar1 + 0x18));
  }
  *(undefined4 *)(*piVar1 + 0x18) = param_2;
  *(undefined4 *)(*piVar1 + 0x1c) = param_3;
  *(undefined4 *)(*piVar1 + 0x20) = param_4;
  return 0;
}


