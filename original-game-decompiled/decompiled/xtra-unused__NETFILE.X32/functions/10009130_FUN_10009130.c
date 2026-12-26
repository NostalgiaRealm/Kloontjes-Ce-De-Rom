
/* ==== FUN_10009130 @ 10009130 ==== 
 * signature: int __stdcall FUN_10009130(int param_1, int * param_2)
 * body: 10009130-1000935a
 */

/* WARNING: Type propagation algorithm not settling */

int FUN_10009130(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  short sVar3;
  undefined4 unaff_EBX;
  char *unaff_ESI;
  undefined4 unaff_EDI;
  int iVar4;
  int *local_34 [2];
  undefined1 auStack_2c [4];
  undefined4 auStack_28 [3];
  undefined1 auStack_1c [8];
  undefined1 auStack_14 [20];
  
  iVar4 = 0;
  local_34[0] = (int *)0x0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x44) == 0) {
    return 0;
  }
  iVar2 = thunk_FUN_1000bc00(param_2,(int *)&DAT_10018540);
  if (iVar2 != 0) {
    iVar4 = FUN_10009400(param_1);
    return iVar4;
  }
  do {
    thunk_FUN_10005fc0(*(int **)(*(int *)(param_1 + 4) + 0x3c),local_34);
    if (local_34[0] == (int *)0x0) {
      return iVar4;
    }
    sVar3 = 0;
    do {
      iVar2 = (int)sVar3;
      sVar3 = sVar3 + 1;
      auStack_28[iVar2 * 2] = 0;
      auStack_28[iVar2 * 2U + 1] = 0;
    } while (sVar3 < 5);
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x2c);
    iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,local_34[0]);
    if (iVar2 != 0) {
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
      iVar4 = (**(code **)(*piVar1 + 0x20))(piVar1,s_streamStatus_1001ac74,auStack_2c);
      if (iVar4 == 0) {
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
        iVar4 = (**(code **)(*piVar1 + 100))(piVar1,iVar2,local_34);
        if (iVar4 == 0) {
          switch(*(undefined4 *)(iVar2 + 0x100c)) {
          case 0:
            unaff_ESI = s_Connecting_1001ac64;
            break;
          case 1:
            unaff_ESI = s_Started_1001ac58;
            break;
          case 2:
            unaff_ESI = s_InProgress_1001ac48;
            break;
          case 3:
            unaff_ESI = s_Error_1001ac40;
            if (*(int *)(iVar2 + 0x1010) == 0) {
              unaff_ESI = s_Complete_1001ac34;
            }
          }
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
          iVar4 = (**(code **)(*piVar1 + 100))(piVar1,unaff_ESI,auStack_2c);
          goto LAB_1000925b;
        }
LAB_10009279:
        if (iVar4 == 0) {
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
          iVar4 = (**(code **)(*piVar1 + 0x58))(piVar1,*(undefined4 *)(iVar2 + 0x1018),auStack_1c);
          goto LAB_10009297;
        }
LAB_100092b6:
        if (iVar4 == 0) {
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x44);
          iVar4 = (**(code **)(*piVar1 + 0x20))(piVar1,unaff_EBX,5,local_34,0);
          *(undefined1 *)(iVar2 + 0x101c) = 0;
        }
      }
      else {
LAB_1000925b:
        if (iVar4 == 0) {
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
          iVar4 = (**(code **)(*piVar1 + 0x58))
                            (piVar1,*(undefined4 *)(iVar2 + 0x1014),auStack_28 + 1);
          goto LAB_10009279;
        }
LAB_10009297:
        if (iVar4 == 0) {
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
          iVar4 = (**(code **)(*piVar1 + 0x58))(piVar1,(int)*(short *)(iVar2 + 0x1010),auStack_14);
          goto LAB_100092b6;
        }
      }
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x2c);
      (**(code **)(*piVar1 + 0x24))(piVar1,unaff_EDI);
      sVar3 = 0;
      do {
        iVar2 = (int)sVar3;
        sVar3 = sVar3 + 1;
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
        (**(code **)(*piVar1 + 0x30))(piVar1,auStack_28 + iVar2 * 2);
      } while (sVar3 < 5);
    }
    if (*(int *)(*local_34[0] + 0x100c) == 3) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac14);
      thunk_FUN_10005e10(*(undefined4 *)(*(int *)(param_1 + 4) + 0x2c),
                         (int *)(*(int *)(param_1 + 4) + 0x3c),local_34[0]);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac14);
    }
    if (local_34[0] == (int *)0x0) {
      return iVar4;
    }
  } while( true );
}


