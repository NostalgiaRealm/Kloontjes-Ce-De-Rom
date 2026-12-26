
/* ==== FUN_0046f495 @ 0046f495 ==== 
 * signature: short __stdcall FUN_0046f495(int param_1, short param_2, undefined4 param_3, undefined2 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 0046f495-0046f741
 */

short FUN_0046f495(int param_1,short param_2,undefined4 param_3,undefined2 param_4,
                  undefined4 param_5,undefined4 *param_6)

{
  short sVar1;
  char cVar2;
  bool bVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_98 [35];
  int local_c;
  uint *local_8;
  
  *param_6 = 0;
  puVar7 = (undefined4 *)&DAT_005348e8;
  puVar8 = local_98;
  for (iVar6 = 0x22; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  *(undefined2 *)puVar8 = *(undefined2 *)puVar7;
  _memset(&DAT_005348e8,0,0x8a);
  DAT_005348ea = param_1;
  cVar2 = FUN_0046dc91();
  if (cVar2 == '\0') {
    FUN_00470db9(1);
  }
  else {
    DAT_0053496f = (*(byte *)(*DAT_005349ae + 0x26) & 0x20) >> 5;
    iVar6 = *DAT_005348f0;
    *(undefined2 *)(iVar6 + 0x30) = 0xffff;
    *(undefined2 *)(iVar6 + 0x2a) = param_4;
    *(undefined4 *)(iVar6 + 0x2c) = param_5;
    *(undefined4 *)(iVar6 + 0x26) = param_3;
    *(undefined2 *)(iVar6 + 0x16) = 0xffff;
    *(undefined2 *)(iVar6 + 0x18) = 0xffff;
    if ((*(byte *)(iVar6 + 0x26) & 1) != 0) {
      *(undefined4 *)(iVar6 + 0x1a) = *(undefined4 *)(param_1 + 4);
    }
    FUN_00482b5e(DAT_005349ae,DAT_005348f0);
    if ((*(byte *)(*DAT_005348f0 + 0x26) & 0x10) != 0) {
      FUN_0046f465();
    }
    DAT_00534971 = '\x01' - ((*(uint *)(*DAT_005348f0 + 0x26) & 0x800) == 0);
    cVar2 = '\x01' - ((*(uint *)(*DAT_005348f0 + 0x26) & 0x400) == 0);
    if (param_2 == -1) {
      FUN_0046f0b9('\0','\x01');
    }
    else {
      FUN_0046f346(param_2,(short)cVar2);
      if (cVar2 != '\0') {
        FUN_0046f0b9('\0','\x01');
        *(byte *)(*DAT_005348f0 + 0x26) = *(byte *)(*DAT_005348f0 + 0x26) & 0xfd;
      }
LAB_0046f5cb:
      do {
        if (DAT_005348e8 != 0) break;
        FUN_00470e33((byte *)&local_c);
        if (local_c != 0) {
          if ((local_c == 8) && (0x2a < (int)local_8)) {
            uVar4 = FUN_0046f320(param_2,(short)local_8);
            if ((char)uVar4 != '\0') {
              FUN_0046f0b9('\x01','\x01');
              goto LAB_0046f5cb;
            }
            if (param_2 == 0x3b) {
              if (((local_8 == (uint *)0x3f) || (local_8 == (uint *)0x8d)) ||
                 (local_8 == (uint *)0x40)) {
                FUN_00470e8b(&local_c);
                break;
              }
            }
            else if (local_8 == (uint *)0x40) {
              FUN_0046f269();
              goto LAB_0046f5cb;
            }
            if (local_8 != (uint *)0x43) {
              if (local_8 == (uint *)0xdf) {
                iVar6 = *DAT_005348f0;
                uVar5 = FUN_0046d959(DAT_00534908,*(short *)(iVar6 + 0x42),'\0');
                *(short *)(iVar6 + 0x42) = (short)uVar5;
              }
              else {
                if (local_8 != (uint *)0x1c6) goto LAB_0046f6a9;
                iVar6 = *DAT_005348f0;
                uVar5 = FUN_0046d959(DAT_00534904,*(short *)(iVar6 + 0x3c),'\0');
                *(short *)(iVar6 + 0x3c) = (short)uVar5;
              }
            }
          }
          else {
LAB_0046f6a9:
            FUN_004825f0(local_c,local_8);
            if (DAT_0053496f == 0) {
              FUN_00470db9(4);
            }
          }
        }
        FUN_004707eb(DAT_005348ea);
        bVar3 = FUN_004706d1(DAT_005348ea);
      } while (!bVar3);
    }
    if ((DAT_005348e8 == 0) && (FUN_0046e260(), DAT_005348e8 == 0)) {
      *param_6 = DAT_005348f0;
      DAT_005348f0 = (int *)0x0;
    }
  }
  FUN_0046da34();
  sVar1 = DAT_005348e8;
  puVar7 = local_98;
  puVar8 = (undefined4 *)&DAT_005348e8;
  for (iVar6 = 0x22; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  *(undefined2 *)puVar8 = *(undefined2 *)puVar7;
  return sVar1;
}


