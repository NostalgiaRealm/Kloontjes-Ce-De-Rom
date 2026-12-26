
/* ==== FUN_10003710 @ 10003710 ==== 
 * signature: undefined4 __cdecl FUN_10003710(int * param_1, int param_2)
 * body: 10003710-10003816
 */

undefined4 __cdecl FUN_10003710(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined3 uVar3;
  uint uVar2;
  int iVar4;
  int iVar5;
  
  iVar5 = param_1[0x60];
  *(undefined4 *)(*param_1 + 0x14) = 0x73;
  *(int *)(*param_1 + 0x18) = iVar5;
  *(int *)(*param_1 + 0x1c) = param_2;
  (**(code **)(*param_1 + 4))(param_1,0xffffffff);
  while( true ) {
    if (iVar5 < 0xc0) {
      iVar4 = 2;
    }
    else if ((((iVar5 < 0xd0) || (0xd7 < iVar5)) || ((param_2 + 1U & 7) - iVar5 == -0xd0)) ||
            ((param_2 + 2U & 7) - iVar5 == -0xd0)) {
      iVar4 = 3;
    }
    else if (((param_2 - 1U & 7) - iVar5 == -0xd0) || ((param_2 - 2U & 7) - iVar5 == -0xd0)) {
      iVar4 = 2;
    }
    else {
      iVar4 = 1;
    }
    *(undefined4 *)(*param_1 + 0x14) = 0x5e;
    *(int *)(*param_1 + 0x18) = iVar5;
    *(int *)(*param_1 + 0x1c) = iVar4;
    uVar1 = (**(code **)(*param_1 + 4))(param_1,4);
    uVar3 = (undefined3)((uint)uVar1 >> 8);
    if (iVar4 == 1) break;
    if (iVar4 == 2) {
      uVar2 = FUN_10003820(param_1);
      if ((char)uVar2 == '\0') {
        return uVar2 & 0xffffff00;
      }
      iVar5 = param_1[0x60];
    }
    else if (iVar4 == 3) {
      return CONCAT31(uVar3,1);
    }
  }
  param_1[0x60] = 0;
  return CONCAT31(uVar3,1);
}


