
/* ==== FUN_15d8_60ce @ 15d8:60ce ==== 
 * signature: undefined __stdcall16far FUN_15d8_60ce(undefined4 * param_1, undefined4 param_2)
 * body: 15d8:60ce-15d8:60e4;15d8:60e6-15d8:618c
 */

void __stdcall16far FUN_15d8_60ce(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = (int)param_2;
  if (*(char *)(iVar2 + 0x5f2b) == '\0') {
    iVar1 = iVar2 + 0x30;
  }
  else {
    iVar1 = iVar2 + 0xfc0;
  }
  if (*(char *)(iVar1 + 6) == -1) {
    if (*(char *)(iVar2 + 0x5f2b) == '\0') {
      iVar1 = iVar2 + 0x30;
    }
    else {
      iVar1 = iVar2 + 0xfc0;
    }
    if (*(int *)(iVar1 + 4) != -2) goto LAB_15d8_612a;
    *(undefined2 *)param_1 = 1;
LAB_15d8_6122:
    *(undefined2 *)((int)(undefined4 *)param_1 + 2) = 0;
  }
  else {
LAB_15d8_612a:
    if (*(char *)(iVar2 + 0x5f2b) == '\0') {
      iVar1 = iVar2 + 0x30;
    }
    else {
      iVar1 = iVar2 + 0xfc0;
    }
    if (*(char *)(iVar1 + 6) == -2) {
      if (*(char *)(iVar2 + 0x5f2b) == '\0') {
        iVar2 = iVar2 + 0x30;
      }
      else {
        iVar2 = iVar2 + 0xfc0;
      }
      if (*(int *)(iVar2 + 4) == -2) {
        *(undefined2 *)param_1 = 2;
        goto LAB_15d8_6122;
      }
    }
    *param_1 = 0;
  }
  return;
}


