
/* ==== FUN_15e0_d3b8 @ 15e0:d3b8 ==== 
 * signature: int __stdcall16far FUN_15e0_d3b8(undefined4 param_1, int * param_2)
 * body: 15e0:d3b8-15e0:d4f4;15e0:d4f6-15e0:d4fd
 */

int __stdcall16far FUN_15e0_d3b8(undefined4 param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 *puVar6;
  undefined1 local_11e [262];
  long local_18;
  int local_14;
  int local_12;
  undefined4 *local_10;
  int local_a;
  int local_8;
  uint uStack_6;
  uint local_4;
  
  _local_8 = CONCAT22(uStack_6,2);
  puVar6 = (undefined4 *)FUN_15e0_d0a4('\x01',param_1);
  if (puVar6 != (undefined4 *)0x0) {
    uVar5 = (undefined2)((ulong)*puVar6 >> 0x10);
    iVar3 = (int)*puVar6;
    local_10 = (undefined4 *)*(undefined4 *)(iVar3 + 4);
    local_12 = *(int *)(iVar3 + 2);
    local_a = 0;
    if (0 < local_12) {
      iVar3 = 0;
      do {
        local_4 = *(int *)((int)*local_10 + iVar3 + 6);
        FUN_12a0_06ec(local_11e,unaff_SS,local_4);
        local_11e[(local_11e._0_2_ & 0xff) + 1] = 0;
        if (local_11e[0] == 0xff) {
          pcVar4 = local_11e;
          uVar2 = 0xffff;
          do {
            pcVar4 = pcVar4 + 1;
            if (uVar2 == 0) break;
            uVar2 = uVar2 - 1;
          } while (*pcVar4 != '\0');
          uVar2 = ~uVar2 - 1;
          _local_8 = CONCAT22(uVar2,local_8);
        }
        else {
          uVar2 = local_11e._0_2_ & 0xff;
        }
        if ((uVar2 != 0) &&
           (uVar2 = FUN_15e0_d234((int *)CONCAT22(unaff_SS,&local_18),&local_14,unaff_SS,2,
                                  (byte *)CONCAT22(unaff_SS,local_11e),(undefined4 *)param_2),
           (char)uVar2 == '\0')) {
          if (local_4 == 0) {
            local_4 = 1000;
          }
          uVar5 = (undefined2)((ulong)param_2 >> 0x10);
          iVar1 = FUN_15e0_d180(local_4,(int *)param_2,uVar5);
          _local_8 = CONCAT22(2,iVar1);
          if (local_11e[0] == 0xff) {
            pcVar4 = local_11e;
            uVar2 = 0xffff;
            do {
              pcVar4 = pcVar4 + 1;
              if (uVar2 == 0) break;
              uVar2 = uVar2 - 1;
            } while (*pcVar4 != '\0');
            local_4 = ~uVar2 - 1;
          }
          else {
            local_4 = local_11e._0_2_ & 0xff;
          }
          iVar1 = FUN_1120_061c((long *)CONCAT22(unaff_SS,&local_18),CONCAT22(2,iVar1),
                                (long)(int)local_4,(undefined2 *)(local_11e + 1),unaff_SS,
                                (undefined4 *)(int *)param_2,uVar5);
          if (iVar1 != 0) {
            return iVar1;
          }
        }
        iVar3 = iVar3 + 0x12;
        local_a = local_a + 1;
      } while (local_a < local_12);
    }
  }
  return 0;
}


