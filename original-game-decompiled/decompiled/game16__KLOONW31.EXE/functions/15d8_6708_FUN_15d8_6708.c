
/* ==== FUN_15d8_6708 @ 15d8:6708 ==== 
 * signature: undefined __stdcall16far FUN_15d8_6708(undefined4 * param_1, int param_2, uint * param_3)
 * body: 15d8:6708-15d8:6730;15d8:6732-15d8:6796;15d8:6798-15d8:67d4;15d8:67d6-15d8:6836;15d8:6838-15d8:6878;15d8:687a-15d8:689a;15d8:689c-15d8:6935
 */

/* WARNING: Removing unreachable block (ram,0x15d867d6) */

void __stdcall16far FUN_15d8_6708(undefined4 *param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  
  uVar1 = DAT_1620_7a94;
  if (*(char *)(param_2 + 0x5f2b) == '\0') {
    puVar2 = (undefined4 *)(param_2 + 0x90);
  }
  else {
    puVar2 = (undefined4 *)(param_2 + 0x1020);
  }
  *puVar2 = *param_1;
  if (*(int *)((int)(undefined4 *)param_1 + 2) == 0) {
    if (*(char *)(param_2 + 0x5f2b) == '\0') {
      iVar3 = param_2 + 0x90;
    }
    else {
      iVar3 = param_2 + 0x1020;
    }
    *(undefined1 *)(iVar3 + 4) = 0;
  }
  else {
    if (*(char *)(param_2 + 0x5f2b) == '\0') {
      iVar3 = param_2 + 0x90;
    }
    else {
      iVar3 = param_2 + 0x1020;
    }
    *(undefined1 *)(iVar3 + 4) = 0x1e;
    if (*(char *)(param_2 + 0x5f2b) == '\0') {
      iVar3 = param_2 + 0x90;
    }
    else {
      iVar3 = param_2 + 0x1020;
    }
    if (*(int *)(iVar3 + 2) < 1) {
      if (*(char *)(param_2 + 0x5f2b) == '\0') {
        puVar4 = (undefined2 *)(param_2 + 0x90);
      }
      else {
        puVar4 = (undefined2 *)(param_2 + 0x1020);
      }
      *puVar4 = 0xffff;
    }
  }
  if (*(char *)(param_2 + 0x5f2b) != '\0') {
    if (*(long *)(param_2 + 0x1030) == 0) {
      FUN_15d0_eb8a(0,(long)(*(int *)(param_2 + 0x5f1a) + *(int *)(param_2 + 0x5f1c)),5,uVar1,
                    (char *)CONCAT22(param_3,(char *)(param_2 + 0x1fb0)),(char *)(param_2 + 0x1020),
                    param_3,(int *)*(undefined4 *)(param_2 + 0xc));
    }
    else {
      FUN_15d0_e4e8(5,CONCAT22(param_3,param_2));
    }
  }
  if (*(char *)(param_2 + 0x5f2b) == '\0') {
    iVar3 = param_2 + 0x90;
  }
  else {
    iVar3 = param_2 + 0x1020;
  }
  *(undefined1 *)(iVar3 + 0xd) = 0;
  if (*(char *)(param_2 + 0x5f2b) == '\0') {
    iVar3 = param_2 + 0x90;
  }
  else {
    iVar3 = param_2 + 0x1020;
  }
  *(undefined2 *)(iVar3 + 8) = 1;
  if (*(char *)(param_2 + 0x5f2b) == '\0') {
    iVar3 = param_2 + 0x90;
  }
  else {
    iVar3 = param_2 + 0x1020;
  }
  *(undefined2 *)(iVar3 + 10) = 1;
  if (*(char *)(param_2 + 0x5f2b) == '\0') {
    iVar3 = param_2 + 0x90;
  }
  else {
    iVar3 = param_2 + 0x1020;
  }
  *(undefined1 *)(iVar3 + 5) = 0;
  if (*(char *)(param_2 + 0x5f2b) == '\0') {
    iVar3 = param_2 + 0x90;
  }
  else {
    iVar3 = param_2 + 0x1020;
  }
  *(undefined1 *)(iVar3 + 0xc) = 0;
  if (*(char *)(param_2 + 0x5f2b) == '\0') {
    iVar3 = param_2 + 0x90;
  }
  else {
    iVar3 = param_2 + 0x1020;
  }
  *(undefined1 *)(iVar3 + 0xe) = 0;
  if (*(char *)(param_2 + 0x5f2b) == '\0') {
    iVar3 = param_2 + 0x90;
  }
  else {
    iVar3 = param_2 + 0x1020;
  }
  *(undefined1 *)(iVar3 + 6) = 0;
  if (*(char *)(param_2 + 0x5f2b) == '\0') {
    iVar3 = param_2 + 0x90;
  }
  else {
    iVar3 = param_2 + 0x1020;
  }
  *(undefined1 *)(iVar3 + 7) = 0;
  return;
}


