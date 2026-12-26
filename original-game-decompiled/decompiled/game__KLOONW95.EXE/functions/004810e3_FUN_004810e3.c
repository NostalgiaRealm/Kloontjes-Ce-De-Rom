
/* ==== FUN_004810e3 @ 004810e3 ==== 
 * signature: short __stdcall FUN_004810e3(int * param_1, int * param_2)
 * body: 004810e3-00481152
 */

short FUN_004810e3(int *param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  byte local_218 [264];
  byte local_110 [264];
  undefined2 local_8 [2];
  
  sVar1 = FUN_0047255f(param_1,(undefined4 *)local_8);
  if (sVar1 == 0) {
    sVar1 = FUN_00472587(param_1,local_110);
    if (sVar1 == 0) {
      sVar1 = FUN_00472587(param_1,local_218);
      if (sVar1 == 0) {
        iVar2 = FUN_00495c25(local_110,local_218,local_8[0]);
        *param_2 = iVar2;
      }
    }
  }
  return sVar1;
}


