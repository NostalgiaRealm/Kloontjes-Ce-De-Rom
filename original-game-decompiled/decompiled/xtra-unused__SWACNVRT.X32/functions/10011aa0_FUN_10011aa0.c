
/* ==== FUN_10011aa0 @ 10011aa0 ==== 
 * signature: undefined4 __stdcall FUN_10011aa0(int param_1, int param_2, int param_3, int * param_4)
 * body: 10011aa0-10011c4f
 */

undefined4 FUN_10011aa0(int param_1,int param_2,int param_3,int *param_4)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined **ppuVar6;
  int local_24;
  int local_20;
  int *local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_4 = param_2;
  local_18 = 0;
  do {
    local_10 = 0;
    local_14 = 0;
    local_c = DAT_10033780;
    if (DAT_10033780 < DAT_10033790) {
      local_8 = DAT_10033780 * 2;
      local_1c = &DAT_10033788 + DAT_10033780;
      do {
        if (DAT_10033774 < *local_1c) {
          ppuVar6 = &PTR_DAT_10085968 + local_8 + DAT_10033774;
          piVar4 = (int *)(param_1 + (local_8 + DAT_10033774) * 0x38);
          iVar5 = DAT_10033774;
          do {
            puVar1 = *ppuVar6;
            *(short *)piVar4[9] = *(short *)piVar4[9] + (short)local_18;
            iVar2 = thunk_FUN_1000ec20((int)(puVar1 + 0x900),(undefined2 *)piVar4[0xc],
                                       *(int *)(puVar1 + 0x129c),(short *)piVar4[9],*piVar4,
                                       (int *)(puVar1 + 0x1200),(int *)0x0,&local_20);
            if (iVar2 == 0) {
              return 0;
            }
            uVar3 = 0x240;
            if (local_20 != 0) {
              uVar3 = 0x240 - *(int *)(puVar1 + 0x12a0);
            }
            iVar2 = thunk_FUN_1001d210(piVar4[0xc],(short *)*piVar4,(int *)piVar4[10],
                                       (int *)(puVar1 + 0x1200),uVar3,0,&local_24);
            if (iVar2 == 0) {
              return 0;
            }
            local_10 = local_10 + local_24;
            if (0xf37 < local_24) {
              local_14 = 1;
            }
            iVar5 = iVar5 + 1;
            ppuVar6 = ppuVar6 + 1;
            piVar4 = piVar4 + 0xe;
          } while (iVar5 < *local_1c);
        }
        local_8 = local_8 + 2;
        local_1c = local_1c + 1;
        local_c = local_c + 1;
      } while (local_c < DAT_10033790);
    }
    *param_4 = param_3 - local_10;
    local_18 = thunk_FUN_1000e860(param_3 - local_10,param_2,&local_4);
    if ((local_14 == 1) && (local_18 == 0)) {
      local_18 = 1;
    }
    if (local_18 == 0) {
      return 1;
    }
  } while( true );
}


