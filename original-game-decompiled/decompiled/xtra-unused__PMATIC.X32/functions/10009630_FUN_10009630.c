
/* ==== FUN_10009630 @ 10009630 ==== 
 * signature: undefined4 __stdcall FUN_10009630(int param_1, int param_2)
 * body: 10009630-10009651
 */

undefined4 FUN_10009630(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x3c);
  FUN_1000c630((void *)*puVar1,param_2,puVar1[1]);
  return 1;
}


