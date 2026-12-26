
/* ==== FUN_100121d4 @ 100121d4 ==== 
 * signature: undefined __stdcall FUN_100121d4(int * param_1, int param_2)
 * body: 100121d4-10012229;1001222f-10012298;1001229e-100122ce
 */

void FUN_100121d4(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_10;
  
  local_10 = 0;
  iVar1 = *(int *)(param_2 + 0x104);
  iVar2 = (int)*(short *)(param_2 + 0x11e);
  if (iVar1 == 3) {
    iVar3 = (**(code **)(*param_1 + 0x24))(iVar2);
    local_10 = iVar3 + 1;
  }
  uVar4 = FUN_100138ae(iVar1,local_10);
  if (iVar1 == 1) {
    (**(code **)(*param_1 + 0x14))(iVar2,uVar4,(int)*(short *)(param_2 + 0x120));
  }
  else if (iVar1 == 3) {
    (**(code **)(*param_1 + 0x10))(iVar2,uVar4,0);
  }
  *(undefined4 *)(param_2 + 300) = uVar4;
  return;
}


