
/* ==== FUN_10002574 @ 10002574 ==== 
 * signature: int __stdcall FUN_10002574(int param_1, int * param_2, int * param_3)
 * body: 10002574-1000270c
 */

int FUN_10002574(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 unaff_EBX;
  int iVar2;
  uint *unaff_ESI;
  undefined1 local_2018 [8180];
  undefined4 uStackY_24;
  int *piStackY_20;
  uint *puVar3;
  ushort uVar4;
  
  FUN_10006e10();
  iVar2 = 0;
  puVar3 = (uint *)0x10;
  if (*(int *)(param_1 + 0x24) != 0) {
    if (param_3 != (int *)0x0) {
      puVar3 = (uint *)&stack0xfffffff4;
      piStackY_20 = param_3;
      uStackY_24 = 0x100025b2;
      iVar2 = (**(code **)(*param_3 + 0x1c))();
    }
    if (unaff_ESI == *(uint **)(param_1 + 0x24)) {
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + (int)unaff_ESI;
    }
    else {
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + (int)unaff_ESI;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + (int)unaff_ESI;
      *(int *)(param_1 + 0x24) = (int)*(uint **)(param_1 + 0x24) - (int)unaff_ESI;
    }
  }
  if (iVar2 == 0) {
    do {
      if ((*(int *)(param_1 + 0x24) != 0) || (puVar3 == (uint *)0x1)) break;
      puVar3 = (uint *)&stack0xffffffe8;
      piStackY_20 = (int *)0x10002604;
      iVar1 = FUN_10002866((undefined2 *)&DAT_10016160,(undefined2 *)&stack0xfffffffa,puVar3);
      if (iVar1 == 1) {
LAB_1000262e:
        puVar3 = (uint *)0x10002633;
        iVar1 = thunk_FUN_10003233();
        if (iVar1 != 0) {
          piStackY_20 = param_2;
          uStackY_24 = 0x1000265e;
          iVar2 = (**(code **)(*param_2 + 0x14))();
          if (iVar2 != 0) {
            if (iVar2 == -0x7ffbffac) {
              *(undefined4 *)(param_1 + 0x10) = 1;
              iVar2 = 0;
              FUN_1000285b();
            }
            else if ((iVar2 != -0x7ffbed20) && (iVar2 != 0)) {
              return iVar2;
            }
          }
          *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + (int)unaff_ESI;
          puVar3 = unaff_ESI;
          FUN_1000283a(local_2018,(size_t)unaff_ESI);
        }
      }
      else if (iVar1 == 2) {
        uVar4 = (ushort)((uint)unaff_EBX >> 0x10);
        if (uVar4 != 0) {
          if (param_3 != (int *)0x0) {
            puVar3 = (uint *)&stack0xfffffff4;
            piStackY_20 = param_3;
            uStackY_24 = 0x100026c3;
            iVar2 = (**(code **)(*param_3 + 0x1c))();
          }
          if (unaff_ESI == (uint *)(uint)uVar4) {
            *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + (int)unaff_ESI;
          }
          else {
            *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + (int)unaff_ESI;
            *(int *)(param_1 + 0x24) = (int)(uint)uVar4 - (int)unaff_ESI;
            *(uint **)(param_1 + 0x20) = unaff_ESI + 0x4005858;
          }
        }
      }
      else if (iVar1 == 3) {
        iVar2 = -0x7ffbffec;
      }
      else {
        if (iVar1 == 4) goto LAB_1000262e;
        if (iVar1 == 5) {
          iVar2 = -0x7ffbfbb4;
        }
      }
    } while (iVar2 == 0);
    if (iVar2 == 0) {
      return 0;
    }
  }
  return iVar2;
}


