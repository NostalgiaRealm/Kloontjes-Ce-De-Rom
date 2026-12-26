
/* ==== FUN_100037f8 @ 100037f8 ==== 
 * signature: undefined4 __stdcall FUN_100037f8(int * param_1, int param_2)
 * body: 100037f8-10003834
 */

undefined4 FUN_100037f8(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1[0x2a] != 9) {
    param_1[0x4db] = param_2;
    iVar1 = *param_1;
    (**(code **)(iVar1 + 0x120))(param_1,1);
    (**(code **)(iVar1 + 0x124))(param_1);
  }
  (**(code **)(*param_1 + 0x118))(param_1,9);
  return 0;
}


