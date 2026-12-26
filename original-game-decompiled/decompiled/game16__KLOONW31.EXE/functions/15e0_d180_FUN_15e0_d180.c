
/* ==== FUN_15e0_d180 @ 15e0:d180 ==== 
 * signature: int __stdcall16far FUN_15e0_d180(int param_1, int * param_2, undefined2 param_3)
 * body: 15e0:d180-15e0:d1de;15e0:d1e0-15e0:d22a;15e0:d22c-15e0:d233
 */

int __stdcall16far FUN_15e0_d180(int param_1,int *param_2,undefined2 param_3)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  undefined2 uVar4;
  int iStack_8;
  long local_6;
  
  uVar4 = (undefined2)((ulong)*(undefined4 *)param_2 >> 0x10);
  iVar3 = (int)*(undefined4 *)param_2;
  lVar1 = *(long *)(iVar3 + 8);
  iVar3 = *(int *)(iVar3 + 10);
  local_6 = 0;
  if ((-1 < iVar3) && ((0 < iVar3 || ((int)lVar1 != 0)))) {
    piVar2 = (int *)(*param_2 + 0x20);
    do {
      if (*piVar2 == param_1) {
        iVar3 = 0x3e9;
        while( true ) {
          local_6 = 0;
          iStack_8 = (int)((ulong)lVar1 >> 0x10);
          if ((lVar1 < 0) || ((iStack_8 < 1 && ((int)lVar1 == 0)))) break;
          piVar2 = (int *)(*param_2 + 0x20);
          while (*piVar2 != iVar3) {
            piVar2 = piVar2 + 4;
            local_6 = local_6 + 1;
            if (lVar1 <= local_6) {
              return iVar3;
            }
          }
          iVar3 = iVar3 + 1;
        }
        return iVar3;
      }
      piVar2 = piVar2 + 4;
      local_6 = local_6 + 1;
    } while (local_6 < lVar1);
  }
  return param_1;
}


