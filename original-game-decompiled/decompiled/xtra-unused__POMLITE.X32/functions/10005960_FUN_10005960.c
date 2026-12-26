
/* ==== FUN_10005960 @ 10005960 ==== 
 * signature: undefined4 __stdcall FUN_10005960(int param_1, int param_2)
 * body: 10005960-10005981
 */

undefined4 FUN_10005960(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x3c);
  FUN_10006720((void *)*puVar1,param_2,puVar1[1]);
  return 1;
}


