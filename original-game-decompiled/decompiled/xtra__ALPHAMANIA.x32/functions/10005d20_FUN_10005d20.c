
/* ==== FUN_10005d20 @ 10005d20 ==== 
 * signature: int __stdcall FUN_10005d20(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 10005d20-10005ea9
 */

int FUN_10005d20(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_c = -1;
  iVar4 = 0;
  local_14 = 0;
  if (param_3 < param_4) {
    local_8 = param_4 + param_3;
    do {
      FUN_10005eb0(param_1,local_8,param_3,param_5,3,&local_4,&local_10,&local_c,&local_14);
      if (local_c < 0) {
        *(undefined1 *)(iVar4 + param_2) = 0;
        iVar5 = iVar4 + 1;
      }
      else if (local_14 < 0x100) {
        iVar5 = iVar4 + 1;
        *(undefined1 *)(iVar4 + param_2) = (undefined1)local_14;
        iVar4 = local_14;
        iVar2 = iVar5;
        if (0 < local_14) {
          do {
            puVar1 = (undefined1 *)(param_3 + param_1);
            iVar5 = iVar2 + 1;
            param_3 = param_3 + param_5;
            iVar4 = iVar4 + -1;
            *(undefined1 *)(iVar2 + param_2) = *puVar1;
            iVar2 = iVar5;
          } while (iVar4 != 0);
        }
      }
      else {
        iVar2 = local_14 / 0xff;
        do {
          *(undefined1 *)(iVar4 + param_2) = 0xff;
          iVar3 = 0xff;
          iVar4 = iVar4 + 1;
          do {
            iVar5 = iVar4;
            puVar1 = (undefined1 *)(param_3 + param_1);
            param_3 = param_3 + param_5;
            iVar3 = iVar3 + -1;
            *(undefined1 *)(iVar5 + param_2) = *puVar1;
            iVar4 = iVar5 + 1;
          } while (iVar3 != 0);
          *(undefined1 *)(iVar5 + 1 + param_2) = 0;
          iVar4 = iVar5 + 2;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        iVar2 = local_14 % 0xff;
        if (iVar2 == 0) {
          iVar5 = iVar5 + 1;
        }
        else {
          *(char *)(iVar4 + param_2) = (char)iVar2;
          iVar5 = iVar5 + 3;
          iVar4 = iVar5;
          if (0 < iVar2) {
            do {
              puVar1 = (undefined1 *)(param_3 + param_1);
              iVar5 = iVar4 + 1;
              param_3 = param_3 + param_5;
              iVar2 = iVar2 + -1;
              *(undefined1 *)(iVar4 + param_2) = *puVar1;
              iVar4 = iVar5;
            } while (iVar2 != 0);
          }
        }
      }
      if (local_4 < 0) {
        *(undefined1 *)(iVar5 + param_2) = 0;
        iVar4 = iVar5 + 1;
      }
      else if (local_10 < 0x100) {
        *(undefined1 *)(iVar5 + param_2) = (undefined1)local_10;
        iVar4 = iVar5 + 2;
        *(undefined1 *)(iVar5 + 1 + param_2) = *(undefined1 *)(param_3 + param_1);
        param_3 = param_3 + param_5 * local_10;
      }
      else {
        iVar2 = local_10 / 0xff;
        do {
          iVar4 = iVar5;
          *(undefined1 *)(iVar4 + param_2) = 0xff;
          *(undefined1 *)(iVar4 + 1 + param_2) = *(undefined1 *)(param_3 + param_1);
          *(undefined1 *)(iVar4 + 2 + param_2) = 0;
          iVar2 = iVar2 + -1;
          iVar5 = iVar4 + 3;
        } while (iVar2 != 0);
        if (local_10 % 0xff == 0) {
          iVar4 = iVar4 + 2;
        }
        else {
          *(char *)(iVar4 + 3 + param_2) = (char)(local_10 % 0xff);
          *(undefined1 *)(iVar4 + 4 + param_2) = *(undefined1 *)(param_3 + param_1);
          iVar4 = iVar4 + 5;
        }
        param_3 = param_3 + param_5 * local_10;
      }
    } while (param_3 < param_4);
  }
  return iVar4;
}


