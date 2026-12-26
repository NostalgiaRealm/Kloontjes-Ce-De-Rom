
/* ==== FUN_100077e0 @ 100077e0 ==== 
 * signature: undefined __cdecl FUN_100077e0(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 100077e0-10007852
 */

void __cdecl
FUN_100077e0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  short sVar1;
  
  sVar1 = FUN_10006e83(param_1,param_2,param_3,param_4,param_5,param_6);
  if (sVar1 != 0) {
    if (sVar1 < 1) {
      FUN_10009fc0((int)sVar1,0);
    }
    else {
      FUN_10009fc0(0x800455f1,0);
    }
  }
  return;
}


