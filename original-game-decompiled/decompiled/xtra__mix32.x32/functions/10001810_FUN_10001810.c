
/* ==== FUN_10001810 @ 10001810 ==== 
 * signature: int __stdcall FUN_10001810(int param_1, LPCSTR param_2, int param_3, undefined4 * param_4)
 * body: 10001810-1000189b
 */

int FUN_10001810(int param_1,LPCSTR param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  WCHAR local_208 [260];
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0xc);
  iVar3 = FUN_1000af90(*(undefined4 *)(*(int *)(param_1 + 4) + 8),param_2,0x104,local_208);
  if (iVar3 == 0) {
    *param_4 = 2;
    param_4[1] = 0;
    iVar3 = FUN_1000ad30(piVar1,local_208);
    if (iVar3 == 0) {
      iVar3 = 0;
      if (param_3 == 0) {
        iVar2 = *piVar1;
        param_4[2] = piVar1;
        (**(code **)(iVar2 + 4))(piVar1);
      }
      else {
        param_4[2] = 0;
      }
    }
  }
  return iVar3;
}


