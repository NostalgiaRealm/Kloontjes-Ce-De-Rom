
/* ==== FUN_1001c7a5 @ 1001c7a5 ==== 
 * signature: bool __thiscall FUN_1001c7a5(void * this, int * param_1, int param_2)
 * body: 1001c7a5-1001c88d
 */

bool __thiscall FUN_1001c7a5(void *this,int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int yBottom;
  int xRight;
  uint uVar7;
  
  uVar1 = *(undefined4 *)(param_2 + 0x24);
  uVar2 = *(undefined4 *)(param_2 + 0x28);
  uVar3 = *(undefined4 *)(param_2 + 0x2c);
  uVar4 = *(undefined4 *)(param_2 + 0x30);
  uVar5 = *(uint *)(param_2 + 0xc);
  (**(code **)(*param_1 + 0x24))();
  FUN_100177cd(param_1,0,0,0,0);
  uVar7 = *(uint *)((int)this + 0x48);
  *(uint *)(param_2 + 0xc) = uVar7;
  if (uVar7 < uVar5) {
    iVar6 = *(int *)this;
    do {
      (**(code **)(iVar6 + 0x8c))(param_1,param_2);
      yBottom = GetDeviceCaps((HDC)param_1[2],10);
      xRight = GetDeviceCaps((HDC)param_1[2],8);
      SetRect((LPRECT)(param_2 + 0x24),0,0,xRight,yBottom);
      DPtoLP((HDC)param_1[2],(LPPOINT)(param_2 + 0x24),2);
      (**(code **)(iVar6 + 0xa8))(param_1,param_2);
      if (*(int *)((int)this + 0x48) == *(int *)(param_2 + 0xc)) break;
      uVar7 = *(int *)(param_2 + 0xc) + 1;
      *(uint *)(param_2 + 0xc) = uVar7;
    } while (uVar7 < uVar5);
  }
  uVar7 = *(uint *)(param_2 + 0xc);
  (**(code **)(*param_1 + 0x28))(0xffffffff);
  *(uint *)(param_2 + 0xc) = uVar5;
  *(undefined4 *)(param_2 + 0x24) = uVar1;
  *(undefined4 *)(param_2 + 0x28) = uVar2;
  *(undefined4 *)(param_2 + 0x2c) = uVar3;
  *(undefined4 *)(param_2 + 0x30) = uVar4;
  return uVar7 == uVar5;
}


