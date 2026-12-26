
/* ==== FUN_15f0_d0b6 @ 15f0:d0b6 ==== 
 * signature: undefined __stdcall16far FUN_15f0_d0b6(undefined4 * param_1)
 * body: 15f0:d0b6-15f0:d0dc;15f0:d0de-15f0:d197
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_15f0_d0b6(undefined4 *param_1)

{
  long *plVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  long *plVar5;
  undefined2 unaff_SS;
  long local_12;
  uint *local_e;
  undefined4 local_a;
  uint *local_6;
  
  local_6 = FUN_15f0_d010(param_1);
  if (local_6 == (uint *)0x0) {
    local_12 = 0;
    local_e = (uint *)0x0;
  }
  else {
    piVar3 = (int *)*(undefined4 *)0xbcb2;
    iVar2 = ((int *)piVar3)[1];
    plVar5 = (long *)(*(int *)0xbcba - (*(int *)0xbcc2 * 8 - *piVar3));
    local_a = (long *)CONCAT22(iVar2,plVar5);
    local_12 = *plVar5;
    local_e = (uint *)plVar5[1];
    *local_a = 6;
    plVar5[1] = (long)local_6;
    FUN_1058_078a(local_12,(long *)local_e);
    plVar1 = (long *)((int)*(undefined4 *)local_6 + 4);
    *plVar1 = *plVar1 + 1;
    cVar4 = FUN_15f0_cd8e(0x1f7,(undefined4 *)(uint *)local_6,(int)((ulong)local_6 >> 0x10));
    if (cVar4 != '\0') {
      if (_DAT_1620_bcbe != 2) {
        return;
      }
      _DAT_1620_bcbe = 6;
      _DAT_1620_bcc2 = local_6;
      return;
    }
    local_12 = 6;
    local_e = local_6;
  }
  FUN_1060_09cc((long *)CONCAT22(unaff_SS,&local_12));
  return;
}


