
/* ==== FUN_004a2c8c @ 004a2c8c ==== 
 * signature: char __stdcall FUN_004a2c8c(int param_1)
 * body: 004a2c8c-004a2e3c
 */

char FUN_004a2c8c(int param_1)

{
  void *_Src;
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  short sVar5;
  short *psVar6;
  short local_820 [4];
  undefined1 local_818 [8];
  short local_810 [1020];
  undefined4 local_18;
  size_t local_14;
  int local_10;
  short local_a;
  short local_8;
  char local_5;
  
  local_5 = '\x01';
  piVar1 = *(int **)(param_1 + 4);
  cVar4 = FUN_004a20a8(param_1,*(int *)(*piVar1 + 0x12));
  if (cVar4 != '\0') {
    FUN_004a2111(param_1,*(int **)(*piVar1 + 0x12));
    local_8 = (*(short *)(*piVar1 + 0x34) - *(short *)(*piVar1 + 0x32)) + 1;
    if (1 < local_8) {
      local_14 = (int)local_8 << 3;
      FUN_00429985();
      sVar5 = *(short *)(param_1 + 0x10) + -1;
      *(short *)(param_1 + 0x10) = sVar5;
      if (0 < sVar5) {
        local_5 = '\0';
      }
      *(undefined1 *)(param_1 + 0xd) = 1;
      local_18 = FUN_00429985();
      local_a = 1;
      if (0 < *(short *)(*piVar1 + 0x4e)) {
        do {
          piVar2 = *(int **)(*piVar1 + 0x32 + local_a * 4);
          if (piVar2 != (int *)0x0) {
            FUN_0042998d(piVar2);
            piVar2 = *(int **)(**(int **)(*piVar2 + 0x16) + 0x2a);
            if (local_10 == 0) {
              local_10 = *(int *)*piVar2;
            }
            FID_conflict__memcpy(local_820,(void *)(*(short *)(*piVar1 + 0x34) * 8 + *piVar2 + 8),8)
            ;
            _Src = (void *)(*piVar2 + 8 + *(short *)(*piVar1 + 0x32) * 8);
            FID_conflict__memcpy(local_818,_Src,local_14);
            FID_conflict__memcpy(local_818 + local_14,_Src,8);
            if (*(char *)(*piVar1 + 0x17) == '\0') {
              psVar6 = local_810;
            }
            else {
              psVar6 = local_820;
            }
            FUN_00429ddc(*(short *)(*piVar1 + 0x32),local_8 + -1,psVar6);
            FUN_004a2714(local_10,param_1);
          }
          local_a = local_a + 1;
        } while (local_a <= *(short *)(*piVar1 + 0x4e));
      }
      FUN_0042998d(local_18);
      iVar3 = *piVar1;
      if (*(char *)(iVar3 + 0x16) != '\0') {
        psVar6 = (short *)(iVar3 + 2);
        sVar5 = *psVar6;
        *psVar6 = sVar5 + -1;
        if ((short)(sVar5 + -1) == 0) {
          *psVar6 = *(short *)(iVar3 + 0x34) - *(short *)(iVar3 + 0x32);
          *(bool *)(iVar3 + 0x17) = *(char *)(iVar3 + 0x17) == '\0';
        }
      }
    }
  }
  if ((DAT_005299bc != '\0') && (local_5 != '\0')) {
    DAT_005299bc = '\0';
    FUN_004a1e7f(5);
  }
  return local_5;
}


