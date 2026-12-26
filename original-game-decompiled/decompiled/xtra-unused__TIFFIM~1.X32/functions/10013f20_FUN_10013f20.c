
/* ==== FUN_10013f20 @ 10013f20 ==== 
 * signature: undefined __cdecl FUN_10013f20(int param_1, int param_2, int param_3, undefined4 param_4)
 * body: 10013f20-10013f70
 */

void __cdecl FUN_10013f20(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x184);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = param_2;
  for (iVar4 = param_3; 0 < iVar4; iVar4 = iVar4 - iVar2) {
    (**(code **)(iVar1 + 0xc))(param_1,iVar3,iVar2);
    iVar3 = iVar3 + iVar2;
  }
  (**(code **)(iVar1 + 0x18))(param_1,param_2,param_3,param_4);
  return;
}


