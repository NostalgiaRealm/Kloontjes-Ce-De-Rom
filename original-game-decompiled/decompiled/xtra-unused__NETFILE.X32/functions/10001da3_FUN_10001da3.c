
/* ==== FUN_10001da3 @ 10001da3 ==== 
 * signature: undefined FUN_10001da3(void)
 * body: 10001da3-10001dcd
 */

undefined4 FUN_10001da3(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *in_EAX;
  int iVar1;
  
  *in_EAX = 1;
  *param_3 = in_EAX + 1;
  iVar1 = (**(code **)(*DAT_1001aa30 + 0x18))(DAT_1001aa30);
  *param_2 = iVar1 + -7;
  return 0;
}


