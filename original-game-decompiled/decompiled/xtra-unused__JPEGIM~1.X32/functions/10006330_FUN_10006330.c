
/* ==== FUN_10006330 @ 10006330 ==== 
 * signature: undefined __cdecl FUN_10006330(int * param_1)
 * body: 10006330-1000651b
 */

void __cdecl FUN_10006330(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  iVar1 = param_1[0x61];
  FUN_10006020(param_1);
  FUN_10006520((int)param_1);
  *(undefined4 *)(iVar1 + 0xc) = 0;
  iVar3 = FUN_10006260((int)param_1);
  *(char *)(iVar1 + 0x10) = (char)iVar3;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  if ((*(char *)((int)param_1 + 0x4a) == '\0') || ((char)param_1[0x10] == '\0')) {
    *(undefined1 *)(param_1 + 0x16) = 0;
    *(undefined1 *)((int)param_1 + 0x59) = 0;
    *(undefined1 *)((int)param_1 + 0x5a) = 0;
  }
  if (*(char *)((int)param_1 + 0x4a) != '\0') {
    if (*(char *)((int)param_1 + 0x41) != '\0') {
      *(undefined4 *)(*param_1 + 0x14) = 0x2c;
      (**(code **)*param_1)(param_1);
    }
    if (param_1[0x1b] == 3) {
      if (param_1[0x1f] == 0) {
        if ((char)param_1[0x14] == '\0') {
          *(undefined1 *)(param_1 + 0x16) = 1;
        }
        else {
          *(undefined1 *)((int)param_1 + 0x5a) = 1;
        }
      }
      else {
        *(undefined1 *)((int)param_1 + 0x59) = 1;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x16) = 1;
      *(undefined1 *)((int)param_1 + 0x59) = 0;
      *(undefined1 *)((int)param_1 + 0x5a) = 0;
      param_1[0x1f] = 0;
    }
    if ((char)param_1[0x16] != '\0') {
      FUN_1000c910(param_1);
      *(int *)(iVar1 + 0x14) = param_1[0x6b];
    }
    if ((*(char *)((int)param_1 + 0x5a) != '\0') || (*(char *)((int)param_1 + 0x59) != '\0')) {
      FUN_1000b560(param_1);
      *(int *)(iVar1 + 0x18) = param_1[0x6b];
    }
  }
  if (*(char *)((int)param_1 + 0x41) == '\0') {
    if (*(char *)(iVar1 + 0x10) == '\0') {
      FUN_1000a6c0(param_1);
      FUN_10009f70(param_1);
    }
    else {
      FUN_1000af50((int)param_1);
    }
    FUN_10009c40((int)param_1,*(char *)((int)param_1 + 0x5a));
  }
  FUN_10009940((int)param_1);
  if (*(char *)((int)param_1 + 0xd1) == '\0') {
    if ((char)param_1[0x34] == '\0') {
      FUN_10008450((int)param_1);
    }
    else {
      FUN_10008b10((int)param_1);
    }
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 1;
    (**(code **)*param_1)(param_1);
  }
  if ((*(char *)(param_1[0x65] + 0x10) != '\0') || (cVar2 = '\0', (char)param_1[0x10] != '\0')) {
    cVar2 = '\x01';
  }
  FUN_100070a0((int)param_1,cVar2);
  if (*(char *)((int)param_1 + 0x41) == '\0') {
    FUN_10006980(param_1,'\0');
  }
  (**(code **)(param_1[1] + 0x18))(param_1);
  (**(code **)(param_1[0x65] + 8))(param_1);
  if (((param_1[2] != 0) && ((char)param_1[0x10] == '\0')) &&
     (*(char *)(param_1[0x65] + 0x10) != '\0')) {
    iVar3 = param_1[9];
    if ((char)param_1[0x34] != '\0') {
      iVar3 = iVar3 * 3 + 2;
    }
    *(undefined4 *)(param_1[2] + 4) = 0;
    *(int *)(param_1[2] + 8) = param_1[0x48] * iVar3;
    *(undefined4 *)(param_1[2] + 0xc) = 0;
    *(uint *)(param_1[2] + 0x10) = 3 - (uint)(*(char *)((int)param_1 + 0x5a) == '\0');
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  }
  return;
}


