
/* ==== FUN_00402dea @ 00402dea ==== 
 * signature: uint * __stdcall FUN_00402dea(int * param_1)
 * body: 00402dea-00402f83
 */

uint * FUN_00402dea(int *param_1)

{
  char *pcVar1;
  char cVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_EBP;
  undefined *local_14;
  int local_10;
  int *local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_10 = param_1[4];
  if (local_10 == 0) {
    puVar3 = (uint *)FUN_00438fde((undefined4 *)param_1[8],'\n');
    if (puVar3 == (uint *)0x0) {
      FUN_004dc5bc(&local_14);
      FUN_004debdf(DAT_0053180e);
      puVar3 = FUN_00402d62(*(undefined4 *)(*param_1 + 4),(int)param_1);
      FUN_004debdf(local_14);
      FUN_00438fca((undefined4 *)param_1[8],10,puVar3);
    }
  }
  else {
    local_6 = *(short *)((int)param_1 + 0x1a);
    iVar4 = local_6 * 0x18;
    pcVar1 = (char *)(iVar4 + 0x1f38 + local_10);
    iVar4 = iVar4 + local_10;
    iVar5 = local_10 + local_6 * 0x14;
    puVar3 = (uint *)0x0;
    cVar2 = *(char *)(iVar5 + 0x552d);
    local_c = (int *)CONCAT31(local_c._1_3_,cVar2);
    if (cVar2 == '\n') {
      puVar3 = *(uint **)(iVar5 + 0x5522);
    }
    if (puVar3 != (uint *)0x0) {
      if (((*(short *)(*puVar3 + 2) == *(short *)(iVar4 + 0xfac)) &&
          (*(short *)(*puVar3 + 4) == *(short *)(iVar4 + 0xfae))) &&
         ((*(short *)(pcVar1 + 6) == 0 ||
          ((*(short *)(pcVar1 + 4) == *(short *)(iVar4 + 0xfac) &&
           (*(short *)(pcVar1 + 6) == *(short *)(iVar4 + 0xfae))))))) {
        if (*pcVar1 == '\0') {
          return puVar3;
        }
        if (*(char *)(iVar4 + 0xfa8) == *pcVar1) {
          return puVar3;
        }
      }
      if (puVar3 != (uint *)0x0) {
        if ((*(short *)(iVar4 + 0xfac) == *(short *)(*puVar3 + 2)) &&
           (*(short *)(iVar4 + 0xfae) == *(short *)(*puVar3 + 4))) {
          if (*pcVar1 == *(char *)(iVar4 + 0xfa8)) {
            return puVar3;
          }
          FUN_0040352c((int *)puVar3);
          return puVar3;
        }
        if (cVar2 == '\n') {
          local_c = *(int **)(iVar5 + 0x5522);
        }
        else {
          local_c = (int *)0x0;
        }
        FUN_00438ff4(local_10,local_6,'\n');
        FUN_004033fb(local_c);
        FUN_004020a5(&local_c);
      }
    }
    FUN_004dc5bc(&local_14);
    FUN_004debdf(DAT_0053180e);
    puVar3 = FUN_00402d62(*(undefined4 *)(iVar4 + 0xfac),(int)param_1);
    FUN_004debdf(local_14);
    FUN_00438f9b(local_10,local_6,10,puVar3);
  }
  return puVar3;
}


