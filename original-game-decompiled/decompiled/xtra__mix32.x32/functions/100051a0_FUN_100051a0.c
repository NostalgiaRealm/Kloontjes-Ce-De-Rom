
/* ==== FUN_100051a0 @ 100051a0 ==== 
 * signature: undefined4 __cdecl FUN_100051a0(int param_1, int * param_2, int param_3)
 * body: 100051a0-10005313
 */

undefined4 __cdecl FUN_100051a0(int param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  HGLOBAL hMem;
  SIZE_T dwBytes;
  HGLOBAL hMem_00;
  undefined1 *puVar5;
  undefined1 *puVar6;
  
  puVar1 = (undefined4 *)(param_1 + 0x18);
  *puVar1 = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (param_3 != 0) {
    *puVar1 = 1;
    *(int *)(param_1 + 0x1c) = param_3;
    *(undefined4 *)(param_1 + 0x20) = 0;
    return 0;
  }
  if (param_2 == (int *)0x0) {
    return 0x80040001;
  }
  iVar3 = *param_2;
  if (iVar3 != 1) {
    if (iVar3 == 4) {
      *puVar1 = 4;
      *(int *)(param_1 + 0x1c) = param_2[1];
      (**(code **)(*(int *)param_2[1] + 4))((int *)param_2[1]);
      *(undefined4 *)(param_1 + 0x20) = 0;
      return 0;
    }
    if (iVar3 != 0x10000) {
      return 0x80040001;
    }
    *puVar1 = 0x10000;
    *(int *)(param_1 + 0x1c) = param_2[1];
    (**(code **)(*(int *)param_2[1] + 4))((int *)param_2[1]);
    *(undefined4 *)(param_1 + 0x20) = 0;
    return 0;
  }
  *puVar1 = 1;
  *(int *)(param_1 + 0x1c) = param_2[1];
  *(int *)(param_1 + 0x20) = param_2[2];
  piVar4 = *(int **)(param_1 + 0x20);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))(piVar4);
    return 0;
  }
  hMem = *(HGLOBAL *)(param_1 + 0x1c);
  dwBytes = GlobalSize(hMem);
  hMem_00 = GlobalAlloc(0x2002,dwBytes);
  if (hMem_00 != (HGLOBAL)0x0) {
    puVar5 = GlobalLock(hMem);
    puVar6 = GlobalLock(hMem_00);
    for (; dwBytes != 0; dwBytes = dwBytes - 1) {
      uVar2 = *puVar5;
      puVar5 = puVar5 + 1;
      *puVar6 = uVar2;
      puVar6 = puVar6 + 1;
    }
    GlobalUnlock(hMem_00);
    GlobalUnlock(hMem);
    *(HGLOBAL *)(param_1 + 0x1c) = hMem_00;
    return 0;
  }
  *puVar1 = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  return 0x80040002;
}


