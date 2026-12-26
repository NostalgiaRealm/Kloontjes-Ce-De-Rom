
/* ==== FUN_1000c160 @ 1000c160 ==== 
 * signature: undefined __cdecl FUN_1000c160(int * param_1, int param_2)
 * body: 1000c160-1000c1ec
 */

void __cdecl FUN_1000c160(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)(**(code **)param_1[1])(param_1,1,param_2 << 5);
  *piVar1 = 0;
  piVar1[1] = 0x1f;
  piVar1[2] = 0;
  piVar1[3] = 0x3f;
  piVar1[4] = 0;
  piVar1[5] = 0x1f;
  FUN_1000c1f0((int)param_1,piVar1);
  iVar2 = FUN_1000c5c0((int)param_1,(int)piVar1,1,param_2);
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      iVar4 = iVar3 + 1;
      FUN_1000c780((int)param_1,piVar1,iVar3);
      iVar3 = iVar4;
      piVar1 = piVar1 + 8;
    } while (iVar4 < iVar2);
  }
  param_1[0x1e] = iVar2;
  *(undefined4 *)(*param_1 + 0x14) = 0x5d;
  *(int *)(*param_1 + 0x18) = iVar2;
  (**(code **)(*param_1 + 4))(param_1,1);
  return;
}


