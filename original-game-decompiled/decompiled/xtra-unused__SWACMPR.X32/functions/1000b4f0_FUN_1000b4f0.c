
/* ==== FUN_1000b4f0 @ 1000b4f0 ==== 
 * signature: undefined4 __stdcall FUN_1000b4f0(int param_1, int param_2, int param_3, int * param_4)
 * body: 1000b4f0-1000b69f
 */

undefined4 FUN_1000b4f0(int param_1,int param_2,int param_3,int *param_4)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined **ppuVar6;
  int local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_4 = param_2;
  local_24 = 0;
  do {
    local_10 = 0;
    local_c = 0;
    local_14 = DAT_100374a0;
    if (DAT_100374a0 < DAT_100374b0) {
      local_18 = DAT_100374a0 * 2;
      local_20 = &DAT_100374a8 + DAT_100374a0;
      do {
        if (DAT_1003749c < *local_20) {
          ppuVar6 = &PTR_DAT_10025350 + local_18 + DAT_1003749c;
          piVar4 = (int *)(param_1 + (local_18 + DAT_1003749c) * 0x38);
          iVar5 = DAT_1003749c;
          do {
            puVar1 = *ppuVar6;
            *(short *)piVar4[9] = *(short *)piVar4[9] + (short)local_24;
            iVar2 = FUN_10016500((int)(puVar1 + 0x900),(undefined2 *)piVar4[0xc],
                                 *(int *)(puVar1 + 0x129c),(short *)piVar4[9],*piVar4,
                                 (int *)(puVar1 + 0x1200),(int *)0x0,&local_8);
            if (iVar2 == 0) {
              return 0;
            }
            uVar3 = 0x240;
            if (local_8 != 0) {
              uVar3 = 0x240 - *(int *)(puVar1 + 0x12a0);
            }
            iVar2 = FUN_1000b7c0(piVar4[0xc],(short *)*piVar4,(int *)piVar4[10],
                                 (int *)(puVar1 + 0x1200),uVar3,0,&local_1c);
            if (iVar2 == 0) {
              return 0;
            }
            local_10 = local_10 + local_1c;
            if (0xf37 < local_1c) {
              local_c = 1;
            }
            iVar5 = iVar5 + 1;
            ppuVar6 = ppuVar6 + 1;
            piVar4 = piVar4 + 0xe;
          } while (iVar5 < *local_20);
        }
        local_18 = local_18 + 2;
        local_20 = local_20 + 1;
        local_14 = local_14 + 1;
      } while (local_14 < DAT_100374b0);
    }
    *param_4 = param_3 - local_10;
    local_24 = FUN_100162e0(param_3 - local_10,param_2,&local_4);
    if ((local_c == 1) && (local_24 == 0)) {
      local_24 = 1;
    }
    if (local_24 == 0) {
      return 1;
    }
  } while( true );
}


