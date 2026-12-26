
/* ==== FUN_10005280 @ 10005280 ==== 
 * signature: int __stdcall FUN_10005280(int param_1, int param_2, int param_3)
 * body: 10005280-1000538b
 */

int FUN_10005280(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int local_8;
  uint local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = 0;
  if (*(char *)(iVar1 + 0x18) == '\0') {
    return -0x7ffbffb0;
  }
  if (*(int *)(iVar1 + 0x1c) != 0) {
    if (param_3 == 0) {
      local_8 = 0;
    }
    else if (param_3 == 1) {
      local_8 = *(int *)(iVar1 + 0x20);
    }
    else if (param_3 == 2) {
      iVar2 = thunk_FUN_100051f0(param_1,&local_8);
    }
    else {
      iVar2 = -0x7ffbffae;
    }
    if (iVar2 == 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
      iVar2 = *(int *)(iVar1 + 0x6c);
      if (iVar2 == 0) {
        if (((int)*(uint *)(iVar1 + 0x74) < 0) ||
           ((uint)(local_8 + param_2) <= *(uint *)(iVar1 + 0x74))) {
          if (*(int *)(iVar1 + 0x54) == 0) {
            FUN_100050f0(*(int *)(iVar1 + 0x70) - *(uint *)(iVar1 + 100),*(uint *)(iVar1 + 100),
                         local_8 + param_2,1,&local_4,(int *)0x0);
            iVar2 = *(int *)(iVar1 + 100) - local_4;
            *(int *)(iVar1 + 100) = iVar2;
            if (iVar2 == 0) {
              *(undefined4 *)(iVar1 + 0x60) = 0;
            }
          }
          *(int *)(iVar1 + 0x20) = local_8 + param_2;
          iVar2 = 0;
        }
        else {
          iVar2 = -0x7ffbffac;
        }
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
      return iVar2;
    }
    return iVar2;
  }
  return -0x7ffbffaa;
}


