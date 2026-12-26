
/* ==== thunk_FUN_10003df0 @ 100010cd ==== 
 * signature: int __stdcall thunk_FUN_10003df0(int param_1, int param_2)
 * body: 100010cd-100010d1
 * thunk to: FUN_10003df0
 */

int thunk_FUN_10003df0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 auStack_40 [15];
  undefined1 uStack_1;
  
  piStack_6c = (int *)0x0;
  uStack_60 = 0;
  iVar2 = FUN_10003230(param_1,s_Plugin_10015ce0,&iStack_50);
  if ((iVar2 == 0) && (iVar2 = 0, iStack_50 != 0)) goto LAB_100040c7;
  if (*(int *)(param_2 + 0x14) == 0) {
    iVar2 = -0x7ffbf81b;
    goto LAB_100040c7;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,&DAT_10015d28,&iStack_48);
  if (iVar2 == 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,&DAT_10015d24,&iStack_4c);
    if (iVar2 == 0) {
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,&DAT_10015d1c,&iStack_44);
      goto LAB_10003e8f;
    }
  }
  else {
LAB_10003e8f:
    if (iVar2 != 0) goto LAB_100040c7;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,&DAT_10015d14,&iStack_58);
  }
  if (iVar2 == 0) {
    uStack_68 = **(undefined4 **)(param_2 + 0x18);
    uStack_64 = (*(undefined4 **)(param_2 + 0x18))[1];
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iVar2 = (**(code **)(*piVar1 + 0x38))(piVar1,&uStack_68,&iStack_5c);
    if (iVar2 == 0) {
      if (iStack_5c == iStack_4c) {
        uVar3 = 1;
      }
      else if (iStack_5c == iStack_48) {
        uVar3 = 2;
      }
      else {
        uVar3 = auStack_40[0];
        if (iStack_5c != iStack_58) {
          iVar2 = -0x7ffbf826;
          goto LAB_100040c7;
        }
      }
      iVar2 = thunk_FUN_100071b0(*(int *)(param_1 + 4),&piStack_6c);
      if (iVar2 == 0) {
        if (*(int *)(param_2 + 0x14) == 1) {
          if (iStack_5c != iStack_58) {
            iVar2 = (**(code **)(*piStack_6c + 0x28))(piStack_6c,uVar3,auStack_40,&uStack_60);
            if (iVar2 == 0) {
              piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
              iVar2 = (**(code **)(*piVar1 + 100))(piVar1,auStack_40,param_2 + 0xc);
              uStack_1 = 0;
            }
            goto LAB_100040c7;
          }
        }
        else {
          iVar2 = *(int *)(param_2 + 0x18);
          if (*(int *)(param_2 + 0x14) != 2) {
            uStack_68 = *(undefined4 *)(iVar2 + 8);
            uStack_64 = *(undefined4 *)(iVar2 + 0xc);
            piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
            iVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,&uStack_68,auStack_40,0x40);
            if (iVar2 == 0) {
              uStack_68 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x10);
              uStack_64 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x14);
              piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
              iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,&uStack_68,&uStack_60);
              if (iVar2 == 0) {
                (**(code **)(*piStack_6c + 0x24))(piStack_6c,uVar3,auStack_40,uStack_60);
              }
            }
            goto LAB_100040c7;
          }
          uStack_68 = *(undefined4 *)(iVar2 + 8);
          uStack_64 = *(undefined4 *)(iVar2 + 0xc);
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
          iVar2 = (**(code **)(*piVar1 + 0x38))(piVar1,&uStack_68,&iStack_54);
          if (iVar2 != 0) {
            iVar2 = -0x7ffbf826;
            goto LAB_100040c7;
          }
          if (iStack_44 == iStack_54) {
            iVar2 = (**(code **)(*piStack_6c + 0x28))(piStack_6c,uVar3,auStack_40,&uStack_60);
            if (iVar2 == 0) {
              piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
              iVar2 = (**(code **)(*piVar1 + 0x58))(piVar1,uStack_60,param_2 + 0xc);
            }
            goto LAB_100040c7;
          }
          if (iStack_58 != iStack_54) {
            iVar2 = -0x7ffbf826;
            goto LAB_100040c7;
          }
        }
        iVar2 = (**(code **)(*piStack_6c + 0x2c))(piStack_6c,1);
        if (iVar2 == 0) {
          iVar2 = (**(code **)(*piStack_6c + 0x2c))(piStack_6c,2);
        }
      }
    }
    else {
      iVar2 = -0x7ffbf826;
    }
  }
LAB_100040c7:
  if (piStack_6c != (int *)0x0) {
    (**(code **)(*piStack_6c + 8))(piStack_6c);
  }
  return iVar2;
}


