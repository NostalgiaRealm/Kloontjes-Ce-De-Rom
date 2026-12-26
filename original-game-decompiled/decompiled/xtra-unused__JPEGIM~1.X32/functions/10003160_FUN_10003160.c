
/* ==== FUN_10003160 @ 10003160 ==== 
 * signature: undefined __cdecl FUN_10003160(int * param_1)
 * body: 10003160-100031a1
 */

void __cdecl FUN_10003160(int *param_1)

{
  FUN_100031b0(param_1);
  FUN_10003340(param_1);
  (**(code **)param_1[0x67])(param_1);
  (**(code **)param_1[99])(param_1);
  *(undefined4 *)param_1[0x65] = *(undefined4 *)(param_1[99] + 4);
  return;
}


