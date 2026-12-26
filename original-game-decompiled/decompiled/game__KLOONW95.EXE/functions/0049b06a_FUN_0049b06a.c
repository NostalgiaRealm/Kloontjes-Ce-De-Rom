
/* ==== FUN_0049b06a @ 0049b06a ==== 
 * signature: undefined __stdcall FUN_0049b06a(undefined4 param_1, undefined2 * param_2, ushort param_3, uint * param_4, undefined4 param_5)
 * body: 0049b06a-0049b1e5
 */

void FUN_0049b06a(undefined4 param_1,undefined2 *param_2,ushort param_3,uint *param_4,
                 undefined4 param_5)

{
  ushort uVar1;
  undefined4 *puVar2;
  FARPROC pFVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)FUN_005038de(param_4);
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  uVar1 = param_3 & 0xf0;
  if (uVar1 == 0x40) {
    if (puVar2[2] == 0) {
      (*(code *)*puVar2)(param_1,param_2,&DAT_00529608,param_5);
    }
    else {
      pFVar3 = GetProcAddress((HMODULE)puVar2[3],s_ThunkCallGeneral32_00529734);
      if (pFVar3 == (FARPROC)0x0) {
        return;
      }
      (*pFVar3)(param_1,param_2,&DAT_00529608,puVar2[1],*puVar2,param_5);
    }
    goto LAB_0049b1d3;
  }
  if (uVar1 == 0x20) {
    *param_2 = 1;
  }
  else if (uVar1 == 0x30) {
    *param_2 = 3;
  }
  else if (uVar1 != 0x50) {
    if (uVar1 == 0x60) {
      *param_2 = 5;
    }
    else if (uVar1 == 0x90) {
      *param_2 = 9;
    }
    else {
      *param_2 = 4;
    }
  }
  if (puVar2[2] == 0) {
    iVar4 = FUN_0049b74d((short)param_1,(int)(param_2 + 3),&DAT_00529608,(undefined *)*puVar2);
LAB_0049b17b:
    *(int *)(param_2 + 1) = iVar4;
  }
  else {
    pFVar3 = GetProcAddress((HMODULE)puVar2[3],s_ThunkCallFixed32_00529720);
    if (pFVar3 != (FARPROC)0x0) {
      iVar4 = (*pFVar3)(param_1,param_2 + 3,&DAT_00529608,puVar2[1],*puVar2,param_5);
      goto LAB_0049b17b;
    }
  }
  if (uVar1 == 0x20) {
    if (*(int *)(param_2 + 1) != 0) {
      *param_2 = 1;
    }
  }
  else if (uVar1 == 0x30) {
    if (*(int *)(param_2 + 1) != 0) {
      *param_2 = 3;
    }
  }
  else if (uVar1 != 0x50) {
    if (uVar1 == 0x60) {
      if (*(int *)(param_2 + 1) != 0) {
        *param_2 = 5;
      }
    }
    else if (uVar1 == 0x90) {
      if (*(int *)(param_2 + 1) != 0) {
        *param_2 = 9;
      }
    }
    else {
      *param_2 = 4;
    }
  }
LAB_0049b1d3:
  FUN_00503904(param_4);
  return;
}


