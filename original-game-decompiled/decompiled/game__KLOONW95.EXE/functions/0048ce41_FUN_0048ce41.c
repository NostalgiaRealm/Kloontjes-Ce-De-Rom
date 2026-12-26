
/* ==== FUN_0048ce41 @ 0048ce41 ==== 
 * signature: undefined __stdcall FUN_0048ce41(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0048ce41-0048ce95
 */

void FUN_0048ce41(int *param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  undefined1 local_10c [264];
  
  if (*(undefined4 **)(*param_1 + 0xc) == (undefined4 *)0x0) {
    sVar1 = 0x26;
  }
  else {
    FUN_004821a8(*(undefined4 **)(*param_1 + 0xc),local_10c);
    sVar1 = 0x27;
  }
  FUN_00503ab3(&DAT_005345c0,0x109,sVar1);
  FUN_005015b4(param_2,param_3,&DAT_005345c1);
  return;
}


