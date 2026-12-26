
/* ==== FUN_0049444c @ 0049444c ==== 
 * signature: undefined __stdcall FUN_0049444c(int * param_1)
 * body: 0049444c-004946f7
 */

void FUN_0049444c(int *param_1)

{
  bool bVar1;
  ushort uVar2;
  undefined4 uVar3;
  size_t sVar4;
  undefined3 extraout_var;
  int iVar5;
  ushort uVar6;
  short sVar7;
  byte local_53c [264];
  byte local_434;
  char local_433 [263];
  byte local_32c;
  char local_32b [262];
  char acStack_225 [265];
  byte local_11c;
  char local_11b;
  HMENU local_14;
  uint *local_10;
  short local_a;
  short local_8;
  short sStack_6;
  
  local_10 = (uint *)0x0;
  FUN_004b7894();
  FUN_004b77c8((int *)(DAT_0052d490 + 0xa6));
  FUN_0049a048((undefined4 *)(DAT_0052d490 + 0xaa));
  uVar3 = FUN_0049a000();
  *(undefined4 *)(DAT_0052d490 + 0xaa) = uVar3;
  if (*(int *)(DAT_0052d490 + 0xaa) != 0) {
    if (param_1 != (int *)0x0) {
      FUN_00503ab3(&local_434,0x108,2);
      if (local_434 == 0xff) {
        sVar4 = _strlen(local_433);
        uVar6 = (ushort)sVar4;
      }
      else {
        uVar6 = (ushort)local_434;
      }
      sVar7 = 1;
      if (0 < *(short *)(*param_1 + 0x5e)) {
        do {
          FUN_00435615(&local_11c,param_1,sVar7 + -1);
          FUN_004b8be1(&local_11c,1,uVar6,local_53c);
          bVar1 = FUN_0046a429(&local_434,local_53c);
          if ((short)CONCAT31(extraout_var,bVar1) == 0) {
            FUN_004b8aa8(&local_11c,1,uVar6);
            FUN_004356a5(&local_11c);
            if (local_11b == '@') {
              local_11b = '\x14';
            }
            uVar3 = FUN_004fb979(*(int **)(DAT_0052d490 + 0xaa));
            _local_8 = CONCAT22(1,((short)uVar3 + 0x60) * 0x100);
            local_14 = (HMENU)FUN_004b7753();
            if (local_14 == (HMENU)0x0) {
              return;
            }
            local_10 = (uint *)FUN_0049a0ec(local_14,(short)_local_8);
            FUN_0049a0cf(*(uint **)(DAT_0052d490 + 0xaa));
            FUN_004b78e6((UINT_PTR)local_14,0,(int)&local_11c);
          }
          else if (local_10 != (uint *)0x0) {
            FUN_004942d3(&local_11c,param_1,*(short *)(*param_1 + 0x5e + sVar7 * 2),acStack_225 + 1,
                         &local_32c);
            local_a = 2;
            while( true ) {
              if (acStack_225[1] == 0xff) {
                sVar4 = _strlen(acStack_225 + 2);
              }
              else {
                sVar4 = (size_t)(byte)acStack_225[1];
              }
              iVar5 = (int)local_a;
              if ((int)sVar4 < iVar5) break;
              if ((acStack_225[iVar5 + 1] == -0x3d) && (acStack_225[iVar5] == '!')) {
                acStack_225[iVar5 + 1] = '\x12';
              }
              local_a = local_a + 1;
            }
            FUN_004b775c(local_14,sStack_6 + local_8,(byte *)(acStack_225 + 1));
            if (local_32c == 0xff) {
              sVar4 = _strlen(local_32b);
              uVar2 = (ushort)sVar4;
            }
            else {
              uVar2 = (ushort)local_32c;
            }
            FUN_0049a130(local_10,sStack_6 + -1,local_32b,(int)(short)(uVar2 + 1));
            _local_8 = CONCAT22(sStack_6 + 1,local_8);
          }
          sVar7 = sVar7 + 1;
        } while (sVar7 <= *(short *)(*param_1 + 0x5e));
      }
    }
    uVar3 = FUN_004b782e();
    *(undefined4 *)(DAT_0052d490 + 0xa6) = uVar3;
    FUN_004a8ae4();
    DAT_0053191a = 1;
    DAT_0053191c = *(undefined2 *)(DAT_0052d490 + 0x804);
  }
  return;
}


