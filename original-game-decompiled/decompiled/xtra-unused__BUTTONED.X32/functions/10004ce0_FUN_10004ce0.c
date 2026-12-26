
/* ==== FUN_10004ce0 @ 10004ce0 ==== 
 * signature: HGLOBAL __fastcall FUN_10004ce0(int param_1)
 * body: 10004ce0-10005100
 */

HGLOBAL __fastcall FUN_10004ce0(int param_1)

{
  uint uVar1;
  HGLOBAL hMem;
  LPVOID pvVar2;
  int iVar3;
  undefined1 *puVar4;
  LPVOID local_c [3];
  
  uVar1 = FUN_10005110(param_1);
  hMem = GlobalAlloc(0x42,uVar1);
  if (hMem == (HGLOBAL)0x0) {
    FUN_10016238();
  }
  pvVar2 = GlobalLock(hMem);
  local_c[0] = pvVar2;
  (**(code **)(**(int **)(param_1 + 8) + 0x40))();
  FUN_10002020((int *)local_c);
  FUN_10002020((int *)local_c);
  FUN_10002020((int *)local_c);
  (**(code **)(**(int **)(param_1 + 8) + 0x14))();
  FUN_10002020((int *)&stack0xfffffff0);
  (**(code **)(**(int **)(param_1 + 8) + 0x14))();
  FUN_10002020((int *)&stack0xffffffec);
  iVar3 = (**(code **)(**(int **)(param_1 + 8) + 0x40))();
  if (iVar3 < 2) {
    FUN_10002020((int *)&stack0xffffffec);
    FUN_10002e40((int *)&stack0xffffffec,1);
    (**(code **)(**(int **)(param_1 + 8) + 0x50))();
    FUN_10002e40((int *)&stack0xffffffe8,0x98);
    (**(code **)(**(int **)(param_1 + 8) + 0x58))();
    FUN_10002020((int *)&stack0xffffffe4);
    FUN_10002020((int *)&stack0xffffffe4);
    (**(code **)(**(int **)(param_1 + 8) + 0x14))();
    FUN_10002020((int *)&stack0xffffffe0);
    (**(code **)(**(int **)(param_1 + 8) + 0x14))();
    FUN_10002020((int *)&stack0xffffffdc);
    FUN_10002020((int *)&stack0xffffffdc);
    FUN_10002020((int *)&stack0xffffffdc);
    (**(code **)(**(int **)(param_1 + 8) + 0x14))();
    FUN_10002020((int *)&stack0xffffffd8);
    (**(code **)(**(int **)(param_1 + 8) + 0x14))(&stack0xffffffdc);
    FUN_10002020((int *)&stack0xffffffd4);
    FUN_10002020((int *)&stack0xffffffd4);
    (**(code **)(**(int **)(param_1 + 0xc) + 0x14))(&stack0xffffffd4);
    FUN_10002e40((int *)&stack0xffffffc8,0xff);
  }
  else {
    FUN_10002360((int *)&stack0xffffffec);
    FUN_10002020((int *)&stack0xffffffec);
    FUN_10002020((int *)&stack0xffffffec);
    FUN_10002020((int *)&stack0xffffffec);
    FUN_10002380((int *)&stack0xffffffec);
    FUN_10002380((int *)&stack0xffffffec);
    FUN_10002020((int *)&stack0xffffffec);
    FUN_10002020((int *)&stack0xffffffec);
    (**(code **)(**(int **)(param_1 + 8) + 0x14))();
    FUN_10002020((int *)&stack0xffffffe8);
    (**(code **)(**(int **)(param_1 + 8) + 0x14))();
    FUN_10002020((int *)&stack0xffffffe4);
    FUN_10002360((int *)&stack0xffffffe4);
    FUN_10002020((int *)&stack0xffffffe4);
    (**(code **)(**(int **)(param_1 + 8) + 0x50))();
    (**(code **)(**(int **)(param_1 + 8) + 0x40))();
    FUN_10002020((int *)&stack0xffffffe0);
    (**(code **)(**(int **)(param_1 + 8) + 0x58))();
    FUN_10002860(*(void **)(param_1 + 4),(int *)&stack0xffffffdc);
    FUN_10002020((int *)&stack0xffffffdc);
    FUN_10002020((int *)&stack0xffffffdc);
    puVar4 = &stack0xffffffe0;
    (**(code **)(**(int **)(param_1 + 8) + 0x14))();
    FUN_10002020((int *)&stack0xffffffd8);
    (**(code **)(**(int **)(param_1 + 8) + 0x14))(&stack0xffffffdc);
    FUN_10002020((int *)&stack0xffffffd4);
    FUN_10002020((int *)&stack0xffffffd4);
    FUN_10002020((int *)&stack0xffffffd4);
    (**(code **)(**(int **)(param_1 + 8) + 0x14))(&stack0xffffffd8);
    FUN_10002020((int *)&stack0xffffffd0);
    (**(code **)(**(int **)(param_1 + 8) + 0x14))(&stack0xffffffd4);
    FUN_10002020((int *)&stack0xffffffcc);
    FUN_10002020((int *)&stack0xffffffcc);
    (**(code **)(**(int **)(param_1 + 0xc) + 0x14))(&stack0xffffffcc);
    uVar1 = (int)puVar4 - (int)pvVar2 >> 0x1f;
    if ((((int)puVar4 - (int)pvVar2 ^ uVar1) - uVar1 & 1 ^ uVar1) != uVar1) {
      FUN_10002e40((int *)&stack0xffffffc8,0);
    }
    FUN_10002020((int *)&stack0xffffffc8);
  }
  GlobalUnlock(hMem);
  return hMem;
}


