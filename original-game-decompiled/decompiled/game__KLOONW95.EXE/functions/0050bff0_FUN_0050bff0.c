
/* ==== FUN_0050bff0 @ 0050bff0 ==== 
 * signature: int __fastcall FUN_0050bff0(int param_1)
 * body: 0050bff0-0050c076
 */

int __fastcall FUN_0050bff0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  uint uVar7;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  uVar7 = 0;
  do {
    iVar5 = *(int *)(param_1 + uVar7 * 4);
    if ((iVar5 != 0) && ((short)uVar7 != 3)) {
      iVar4 = 0;
      do {
        iVar3 = *(int *)(iVar5 + 8);
        if ((short)(*(int **)(iVar5 + 4))[3] == 0) {
          iVar2 = FUN_0050c4d0(*(int **)(iVar5 + 4),1);
          if (iVar2 == 0) goto LAB_0050c064;
          if (iVar3 == iVar5) {
            iVar3 = 0;
          }
        }
        else if (iVar4 == 0) {
          iVar4 = iVar5;
        }
        iVar5 = iVar3;
      } while (iVar4 != iVar3);
    }
    uVar6 = (short)uVar7 + 1;
    uVar7 = (uint)uVar6;
  } while (uVar6 < 5);
  if (*(code **)(param_1 + 0x38) != (code *)0x0) {
    (**(code **)(param_1 + 0x38))();
  }
LAB_0050c064:
  return iVar1 - *(int *)(param_1 + 0x2c);
}


