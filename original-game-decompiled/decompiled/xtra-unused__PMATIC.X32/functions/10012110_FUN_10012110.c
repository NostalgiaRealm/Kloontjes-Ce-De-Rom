
/* ==== FUN_10012110 @ 10012110 ==== 
 * signature: HGLOBAL __fastcall FUN_10012110(int param_1)
 * body: 10012110-1001218d;10012196-100121ee;10012201-1001225d
 */

HGLOBAL __fastcall FUN_10012110(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  HGLOBAL hMem;
  undefined4 *puVar4;
  LPVOID pvVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100121ef;
  *unaff_FS_OFFSET = &local_10;
  piVar1 = *(int **)(param_1 + 8);
  iVar2 = FUN_10010e60(*(int *)(param_1 + 4));
  iVar3 = (**(code **)(*piVar1 + 0x20))();
  hMem = GlobalAlloc(2,iVar2 + 0x28 + iVar3);
  if (hMem == (HGLOBAL)0x0) {
    puVar4 = (undefined4 *)FUN_10013a4b(8);
    if (puVar4 == (undefined4 *)0x0) {
      local_20 = (undefined4 *)0x0;
    }
    else {
      local_18 = puVar4;
      FUN_1001f676(puVar4);
      local_8 = 0xffffffff;
      *local_18 = &PTR_FUN_100306c0;
      local_20 = local_18;
    }
    FUN_10013d3b(&local_20,&DAT_10034578);
  }
  pvVar5 = GlobalLock(hMem);
  if (pvVar5 == (LPVOID)0x0) {
    puVar4 = (undefined4 *)FUN_10013a4b(8);
    if (puVar4 == (undefined4 *)0x0) {
      local_1c = (undefined4 *)0x0;
    }
    else {
      local_14 = puVar4;
      FUN_1001f676(puVar4);
      local_8 = 0xffffffff;
      *local_14 = &PTR_FUN_100306c0;
      local_1c = local_14;
    }
    FUN_10013d3b(&local_1c,&DAT_10034578);
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x1c))(pvVar5);
  FUN_10010db0(*(void **)(param_1 + 4),(undefined1 *)((int)pvVar5 + 0x28));
  iVar2 = FUN_10010e60(*(int *)(param_1 + 4));
  (**(code **)(**(int **)(param_1 + 0xc) + 0x1c))
            (*(undefined4 *)(param_1 + 8),(int)pvVar5 + iVar2 + 0x28);
  GlobalUnlock(hMem);
  *unaff_FS_OFFSET = local_10;
  return hMem;
}


