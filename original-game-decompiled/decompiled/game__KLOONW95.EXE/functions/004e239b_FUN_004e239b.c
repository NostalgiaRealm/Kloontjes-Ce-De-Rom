
/* ==== FUN_004e239b @ 004e239b ==== 
 * signature: undefined4 __stdcall FUN_004e239b(void * param_1)
 * body: 004e239b-004e253c
 */

undefined4 FUN_004e239b(void *param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  DWORD DVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint *puVar6;
  
  bVar3 = false;
  while( true ) {
    SetThreadPriority(*(HANDLE *)((int)param_1 + 0xa2),1);
    DVar5 = WaitForMultipleObjects(5,(HANDLE *)((int)param_1 + 0xc6),0,0xffffffff);
    SetThreadPriority(*(HANDLE *)((int)param_1 + 0xa2),2);
    if (DVar5 == 0) break;
    if (DVar5 == 1) {
      bVar3 = true;
    }
    else if (DVar5 == 2) {
      FUN_004e205b((int)param_1);
      bVar3 = false;
    }
    else if (DVar5 == 3) {
      if (bVar3) {
        puVar6 = (uint *)(*(int *)((int)param_1 + 0x58) + 0x3c);
        uVar1 = *puVar6;
        if (uVar1 != 0) {
          FUN_0050bb60(uVar1);
          *puVar6 = 0;
        }
        iVar2 = *(int *)((int)param_1 + 0x58);
        if (*(int *)(iVar2 + 0x34) == 0) {
          if ((*(int *)(iVar2 + 0x38) != 0) &&
             (iVar2 = *(int *)(*(int *)(iVar2 + 0x28) + 0x18), iVar2 != 0)) {
            *(undefined4 *)(iVar2 + 0x28) = 1;
          }
          bVar4 = FUN_004e2682(*(void **)((int)param_1 + 0x58));
          if (CONCAT31(extraout_var,bVar4) == 0) {
            *(undefined4 *)((int)param_1 + 0xea) = 0;
          }
          else {
            FUN_004e2093(param_1,*(undefined4 **)((int)param_1 + 0x58),
                         *(undefined4 *)((int)param_1 + 0xd2));
            *(undefined4 *)((int)param_1 + 0xea) = 1;
          }
        }
        else {
          if (*(int *)(iVar2 + 0x28) != 0) {
            *(undefined4 *)(*(int *)(iVar2 + 0x28) + 0x28) = 1;
          }
          *(undefined4 *)((int)param_1 + 0xea) = 0;
        }
      }
    }
    else if ((DVar5 == 4) && (bVar3)) {
      puVar6 = (uint *)(*(int *)((int)param_1 + 0x5c) + 0x3c);
      uVar1 = *puVar6;
      if (uVar1 != 0) {
        FUN_0050bb60(uVar1);
        *puVar6 = 0;
      }
      iVar2 = *(int *)((int)param_1 + 0x5c);
      if (*(int *)(iVar2 + 0x34) == 0) {
        if ((*(int *)(iVar2 + 0x38) != 0) &&
           (iVar2 = *(int *)(*(int *)(iVar2 + 0x28) + 0x18), iVar2 != 0)) {
          *(undefined4 *)(iVar2 + 0x28) = 1;
        }
        bVar4 = FUN_004e2682(*(void **)((int)param_1 + 0x5c));
        if (CONCAT31(extraout_var_00,bVar4) == 0) {
          *(undefined4 *)((int)param_1 + 0xee) = 0;
        }
        else {
          FUN_004e2093(param_1,*(undefined4 **)((int)param_1 + 0x5c),
                       *(undefined4 *)((int)param_1 + 0xd6));
          *(undefined4 *)((int)param_1 + 0xee) = 1;
        }
      }
      else {
        if (*(int *)(iVar2 + 0x28) != 0) {
          *(undefined4 *)(*(int *)(iVar2 + 0x28) + 0x28) = 1;
        }
        *(undefined4 *)((int)param_1 + 0xee) = 0;
      }
    }
  }
  FUN_004e205b((int)param_1);
  SetThreadPriority(*(HANDLE *)((int)param_1 + 0xa2),0);
  return 0;
}


