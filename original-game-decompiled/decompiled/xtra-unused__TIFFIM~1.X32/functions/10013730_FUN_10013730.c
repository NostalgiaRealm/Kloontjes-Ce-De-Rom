
/* ==== FUN_10013730 @ 10013730 ==== 
 * signature: undefined4 __cdecl FUN_10013730(int param_1, int param_2)
 * body: 10013730-10013759
 */

undefined4 __cdecl FUN_10013730(int param_1,int param_2)

{
  *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + param_2 * *(int *)(param_1 + 0x188);
  *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) - param_2 * *(int *)(param_1 + 0x188);
  return 1;
}


