
/* ==== FUN_1538_09a4 @ 1538:09a4 ==== 
 * signature: undefined __stdcall16far FUN_1538_09a4(int * param_1, undefined2 param_2, uint param_3)
 * body: 1538:09a4-1538:0a42;1538:0a44-1538:0b0e
 */

void __stdcall16far FUN_1538_09a4(int *param_1,undefined2 param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  bool bVar9;
  uint *puVar10;
  
  cVar1 = FUN_15f8_bfaa('\x01',(int *)CONCAT22(unaff_SS,&param_3));
  if (cVar1 != '\0') {
    iVar2 = param_3 * 0xe + (int)DAT_1628_2592;
    uVar8 = DAT_1628_2592._2_2_;
    piVar3 = (int *)(iVar2 + 0xce);
    *piVar3 = *param_1;
    *(undefined4 *)(iVar2 + 0xd0) = *(undefined4 *)(param_1 + 1);
    *(undefined4 *)(iVar2 + 0xd4) = *(undefined4 *)(param_1 + 3);
    if (0 < param_1[2]) {
      puVar10 = FUN_15d0_91ee((int *)CONCAT22(uVar8,piVar3));
      iVar7 = (int)((ulong)puVar10 >> 0x10);
      *(undefined2 *)(iVar2 + 0xd8) = (uint *)puVar10;
      *(int *)(iVar2 + 0xda) = iVar7;
      if (iVar7 == 0 && *(int *)(iVar2 + 0xd8) == 0) {
        *piVar3 = 0;
        *(undefined2 *)(iVar2 + 0xd2) = 0;
        return;
      }
      *piVar3 = -1;
    }
    if (4 < (int)param_3) {
      iVar2 = (int)DAT_1628_2592;
      uVar8 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
      if ((*param_1 == 0) && (param_1[2] == 0)) {
        if ((int)param_3 < 0x80) {
          uVar4 = 1;
          uVar6 = 0;
          bVar5 = (byte)param_3 & 0x1f;
          if ((param_3 & 0x1f) != 0) {
            do {
              bVar9 = CARRY2(uVar4,uVar4);
              uVar4 = uVar4 * 2;
              uVar6 = uVar6 * 2 + (uint)bVar9;
              bVar5 = bVar5 - 1;
            } while (bVar5 != 0);
          }
          iVar7 = (int)(param_3 & 0xffe7) >> 3;
          puVar10 = (uint *)(iVar2 + iVar7 + 0xbe);
          *puVar10 = *puVar10 & ~uVar4;
          puVar10 = (uint *)(iVar2 + iVar7 + 0xc0);
          *puVar10 = *puVar10 & ~uVar6;
        }
      }
      else if ((int)param_3 < 0x80) {
        uVar4 = 1;
        uVar6 = 0;
        bVar5 = (byte)param_3 & 0x1f;
        if ((param_3 & 0x1f) != 0) {
          do {
            bVar9 = CARRY2(uVar4,uVar4);
            uVar4 = uVar4 * 2;
            uVar6 = uVar6 * 2 + (uint)bVar9;
            bVar5 = bVar5 - 1;
          } while (bVar5 != 0);
        }
        iVar7 = (int)(param_3 & 0xffe7) >> 3;
        puVar10 = (uint *)(iVar2 + iVar7 + 0xbe);
        *puVar10 = *puVar10 | uVar4;
        puVar10 = (uint *)(iVar2 + iVar7 + 0xc0);
        *puVar10 = *puVar10 | uVar6;
      }
      uVar8 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
      iVar2 = (int)DAT_1628_2592;
      if ((((*(long *)(iVar2 + 0xbe) == 0) && (*(long *)(iVar2 + 0xc2) == 0)) &&
          (*(long *)(iVar2 + 0xc6) == 0)) && (*(long *)(iVar2 + 0xca) == 0)) {
        *(undefined1 *)(iVar2 + 0x7e1) = 0;
      }
      else {
        *(undefined1 *)(iVar2 + 0x7e1) = 1;
      }
    }
    FUN_1030_0f2a();
  }
  return;
}


