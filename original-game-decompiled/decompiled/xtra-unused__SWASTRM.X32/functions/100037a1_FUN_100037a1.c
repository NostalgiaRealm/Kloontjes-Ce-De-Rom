
/* ==== FUN_100037a1 @ 100037a1 ==== 
 * signature: undefined4 __stdcall FUN_100037a1(int * param_1)
 * body: 100037a1-100037f7
 */

undefined4 FUN_100037a1(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((param_1[0x2a] == 3) || (param_1[0x2a] == 4)) {
    iVar1 = *param_1;
    (**(code **)(iVar1 + 0x118))(param_1,5);
    (**(code **)(iVar1 + 0x120))(param_1,1);
    (**(code **)(iVar1 + 0x124))(param_1);
    param_1[0x4dc] = 0;
  }
  else {
    uVar2 = 0x80040014;
    (**(code **)(*param_1 + 0x98))(param_1,0x80040014);
  }
  return uVar2;
}


