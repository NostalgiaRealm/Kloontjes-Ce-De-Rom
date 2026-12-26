
/* ==== FUN_10001030 @ 10001030 ==== 
 * signature: undefined __cdecl FUN_10001030(undefined4 param_1, undefined4 param_2, int * param_3)
 * body: 10001030-10001066
 */

void __cdecl FUN_10001030(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined1 local_4 [4];
  
  iVar1 = (**(code **)(*DAT_10033184 + 0x1c))(DAT_10033184,param_2,param_3,local_4);
  if (iVar1 != 0) {
    FUN_100054e0(param_3,s_OutOfMem_1002f034);
  }
  return;
}


