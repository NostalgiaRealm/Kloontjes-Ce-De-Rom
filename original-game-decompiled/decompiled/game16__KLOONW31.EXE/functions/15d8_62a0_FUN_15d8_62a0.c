
/* ==== FUN_15d8_62a0 @ 15d8:62a0 ==== 
 * signature: undefined __stdcall16far FUN_15d8_62a0(int * param_1, int param_2, undefined2 param_3)
 * body: 15d8:62a0-15d8:6308;15d8:630a-15d8:631e
 */

void __stdcall16far FUN_15d8_62a0(int *param_1,int param_2,undefined2 param_3)

{
  char cVar1;
  int iVar2;
  
  if (*(char *)(param_2 + 0x5f2b) == '\0') {
    iVar2 = param_2 + 0x30;
  }
  else {
    iVar2 = param_2 + 0xfc0;
  }
  if (-3 < *(char *)(iVar2 + 6)) {
    if (*(char *)(param_2 + 0x5f2b) == '\0') {
      iVar2 = param_2 + 0x30;
    }
    else {
      iVar2 = param_2 + 0xfc0;
    }
    if (*(int *)(iVar2 + 4) == -2) {
      if (*(char *)(param_2 + 0x5f2b) == '\0') {
        iVar2 = param_2 + 0x30;
      }
      else {
        iVar2 = param_2 + 0xfc0;
      }
      cVar1 = *(char *)(iVar2 + 6);
      *param_1 = (int)cVar1;
      ((int *)param_1)[1] = (int)cVar1 >> 0xf;
      return;
    }
  }
  param_1[0] = 0;
  param_1[1] = 0;
  return;
}


