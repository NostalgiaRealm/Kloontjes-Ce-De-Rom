
/* ==== FUN_10002c40 @ 10002c40 ==== 
 * signature: int __cdecl FUN_10002c40(int param_1, undefined4 * param_2)
 * body: 10002c40-10002c82
 */

int __cdecl FUN_10002c40(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0x18);
  iVar2 = *piVar1;
  iVar3 = (**(code **)(iVar2 + 0x10))(piVar1,param_2,s__rt___CreateDictSecretKey___1001c04c);
  if (iVar3 != 0) {
    return iVar3;
  }
  (**(code **)(*(int *)*param_2 + 4))((int *)*param_2);
  (**(code **)(iVar2 + 0x1c))(piVar1,s__rt___CreateDictSecretKey___1001c04c);
  return 0;
}


