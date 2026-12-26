
/* ==== FUN_100156f3 @ 100156f3 ==== 
 * signature: undefined1 * __cdecl FUN_100156f3(undefined4 * param_1, undefined1 * param_2, int param_3, int param_4)
 * body: 100156f3-10015760
 */

undefined1 * __cdecl FUN_100156f3(undefined4 *param_1,undefined1 *param_2,int param_3,int param_4)

{
  char local_2c [24];
  int local_14 [4];
  
  FUN_1001824e(*param_1,param_1[1],local_14,local_2c);
  FUN_100181d0(param_2 + (uint)(0 < param_3) + (uint)(local_14[0] == 0x2d),param_3 + 1,(int)local_14
              );
  FUN_10015616(param_2,param_3,param_4,local_14,'\0');
  return param_2;
}


