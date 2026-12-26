
/* ==== FUN_1200_0adc @ 1200:0adc ==== 
 * signature: int __stdcall16far FUN_1200_0adc(int * param_1, int param_2)
 * body: 1200:0adc-1200:0e79
 */

int __stdcall16far FUN_1200_0adc(int *param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_1c;
  int local_1a;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  int local_a;
  int local_8;
  
  uVar1 = *(undefined2 *)((int)DAT_1628_0f7e + 0x34);
  *(undefined2 *)0xef64 = uVar1;
  *(undefined2 *)0xef60 = uVar1;
  *(undefined2 *)0xef6c = 0;
  *(undefined2 *)0xef68 = 0;
  *(undefined2 *)0xef6e = 0;
  *(undefined2 *)0xef62 = 0;
  uVar1 = *(undefined2 *)((int)DAT_1628_0f7e + 0x32);
  *(undefined2 *)0xef6a = uVar1;
  *(undefined2 *)0xef66 = uVar1;
  local_14 = param_2;
  local_10 = 1;
  while( true ) {
    if (param_2 <= local_10) break;
    if ((((int *)param_1)[local_10 * 2] != ((int *)param_1)[(local_10 + -1) * 2]) ||
       (((int *)param_1)[local_10 * 2 + 1] != ((int *)param_1)[(local_10 + -1) * 2 + 1])) {
      local_14 = local_10 + -1;
      break;
    }
    local_10 = local_10 + 1;
  }
  if ((param_2 == 1) || (local_14 == param_2)) {
    iVar2 = *param_1;
    iVar3 = ((int *)param_1)[1];
    for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
      iVar5 = *(int *)(local_10 * 4 + -0x10a0);
      iVar4 = FUN_1008_0f18();
      *(int *)(iVar4 + DAT_1628_2886) = iVar2 + iVar5;
      iVar5 = *(int *)(local_10 * 4 + -0x109e);
      iVar4 = FUN_1008_0f18();
      *(int *)(iVar4 + DAT_1628_2886 + 2) = iVar3 + iVar5;
    }
    local_16 = 4;
  }
  else {
    local_1c = param_2 + -1;
    for (local_10 = local_1c; local_14 < local_10; local_10 = local_10 + -1) {
      if ((((int *)param_1)[local_10 * 2] != ((int *)param_1)[(local_10 + -1) * 2]) ||
         (((int *)param_1)[local_10 * 2 + 1] != ((int *)param_1)[(local_10 + -1) * 2 + 1])) {
        local_1c = local_10;
        break;
      }
    }
    local_16 = 0;
    local_10 = local_14;
    local_a = 1;
    local_1a = ((int *)param_1)[local_14 * 2];
    local_12 = ((int *)param_1)[local_14 * 2 + 1];
    do {
      if (local_10 == local_1c) {
        local_a = -1;
      }
      do {
        local_8 = local_10 + local_a;
        iVar2 = ((int *)param_1)[local_8 * 2];
        iVar3 = ((int *)param_1)[local_8 * 2 + 1];
        local_10 = local_8;
        if (local_1a != iVar2) break;
      } while (local_12 == iVar3);
      iVar5 = FUN_1200_08e5();
      local_16 = local_16 + iVar5;
      local_1a = iVar2;
      local_12 = iVar3;
    } while (local_8 != local_14);
  }
  return local_16;
}


