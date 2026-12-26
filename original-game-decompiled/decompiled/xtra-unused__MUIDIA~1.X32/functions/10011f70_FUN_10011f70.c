
/* ==== FUN_10011f70 @ 10011f70 ==== 
 * signature: undefined __stdcall FUN_10011f70(int param_1, int * param_2, int * param_3)
 * body: 10011f70-10011fbf
 */

void FUN_10011f70(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = FUN_1000f1e0(param_1);
  *param_2 = 0x1c;
  *param_3 = 4;
  if ((uVar2 & 4) != 0) {
    iVar1 = *param_2;
    *param_2 = iVar1 + 0x19;
    iVar3 = FUN_10011e60(param_1);
    *param_2 = iVar3 + iVar1 + 0x19 + 5;
  }
  if ((uVar2 & 2) != 0) {
    *param_3 = *param_3 + 4;
  }
  return;
}


