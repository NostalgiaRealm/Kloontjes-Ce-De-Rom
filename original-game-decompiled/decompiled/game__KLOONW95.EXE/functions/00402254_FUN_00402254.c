
/* ==== FUN_00402254 @ 00402254 ==== 
 * signature: undefined __stdcall FUN_00402254(int param_1)
 * body: 00402254-00402337
 */

void FUN_00402254(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  ushort uVar7;
  bool bVar8;
  short *in_stack_00000018;
  short local_10 [5];
  char local_5;
  
  uVar7 = 6;
  iVar1 = FUN_004ac9b2();
  local_5 = '\0';
  do {
    if ((short)uVar7 < 0x80) {
      bVar8 = (*(uint *)(&stack0x00000008 + ((short)(uVar7 & 0xffe7) >> 3)) &
              1 << ((byte)uVar7 & 0x1f)) != 0;
    }
    else {
      bVar8 = false;
    }
    if (bVar8) {
      iVar2 = param_1 + (short)uVar7 * 0x14;
      if (*(char *)(iVar2 + 0x552d) == '\n') {
        puVar3 = *(undefined4 **)(iVar2 + 0x5522);
      }
      else {
        puVar3 = (undefined4 *)0x0;
      }
      if (puVar3 != (undefined4 *)0x0) {
        uVar4 = FUN_0040344d(puVar3);
        if ((char)uVar4 != '\0') {
          uVar4 = FUN_00402727(param_1,uVar7);
          if ((char)uVar4 != '\0') {
            uVar5 = FUN_004de7d0(in_stack_00000018,(short *)(param_1 + (short)uVar7 * 8 + 0x1b48),
                                 local_10);
            if ((char)uVar5 != '\0') {
              local_5 = '\x01';
              puVar6 = (uint *)FUN_0043598c(local_10);
              FUN_004d7543(*(int **)(iVar1 + 0x1c),(int *)puVar6,*(int **)(iVar1 + 0x1c));
              FUN_004d7559(puVar6);
            }
          }
        }
      }
    }
    uVar7 = uVar7 + 1;
  } while ((short)uVar7 < 0x7e);
  if (local_5 != '\0') {
    FUN_004fdf3e(iVar1);
  }
  return;
}


