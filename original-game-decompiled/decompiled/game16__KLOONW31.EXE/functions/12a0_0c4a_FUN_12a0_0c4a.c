
/* ==== FUN_12a0_0c4a @ 12a0:0c4a ==== 
 * signature: undefined __stdcall16far FUN_12a0_0c4a(int param_1, ulong param_2, undefined4 * param_3)
 * body: 12a0:0c4a-12a0:0d3e;12a0:0d40-12a0:0da6;12a0:0da8-12a0:0dd6
 */

void __stdcall16far FUN_12a0_0c4a(int param_1,ulong param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  int *piVar7;
  undefined2 uVar8;
  uint *unaff_SS;
  uint *puVar9;
  long lVar10;
  
  if (param_3 != (undefined4 *)0x0) {
    piVar1 = (int *)*param_3;
    uVar8 = (undefined2)((ulong)piVar1 >> 0x10);
    piVar7 = (int *)piVar1;
    lVar10 = FUN_1260_013c(piVar7[3]);
    uVar6 = (undefined2)((ulong)lVar10 >> 0x10);
    iVar2 = (int)lVar10;
    if (lVar10 != 0) {
      iVar5 = *piVar1;
      *(int *)(iVar2 + 6) = iVar5;
      if ((int)param_2 == 0) {
        param_2 = CONCAT22(param_2._2_2_,iVar5);
      }
      iVar4 = (int)param_2;
      puVar9 = (uint *)&UINT_1628_1628;
      if (iVar5 == 0x100) {
        puVar3 = (undefined1 *)((0x100 - param_2._2_2_) * 4 + iVar2 + 4);
        piVar7 = piVar7 + param_2._2_2_ * 8;
        param_2 = param_2 & 0xffff;
        if (0 < iVar4) {
          do {
            *puVar3 = *(undefined1 *)((int)piVar7 + 0x11);
            puVar3[1] = *(undefined1 *)((int)piVar7 + 0x13);
            puVar3[2] = *(undefined1 *)((int)piVar7 + 0x15);
            puVar3[3] = 0;
            puVar3 = puVar3 + -4;
            iVar4 = iVar4 + -1;
            puVar9 = unaff_SS;
            piVar7 = piVar7 + 8;
          } while (iVar4 != 0);
        }
      }
      else {
        puVar3 = (undefined1 *)(param_2._2_2_ * 4 + iVar2 + 8);
        piVar7 = piVar7 + param_2._2_2_ * 8;
        iVar5 = (int)param_2;
        if (0 < (int)param_2) {
          do {
            *puVar3 = *(undefined1 *)((int)piVar7 + 0x11);
            puVar3[1] = *(undefined1 *)((int)piVar7 + 0x13);
            puVar3[2] = *(undefined1 *)((int)piVar7 + 0x15);
            puVar3[3] = 0;
            puVar3 = puVar3 + 4;
            iVar5 = iVar5 + -1;
            puVar9 = unaff_SS;
            piVar7 = piVar7 + 8;
          } while (iVar5 != 0);
        }
      }
      if (*(int *)(iVar2 + 2) == 0) {
        uVar8 = CREATEPALETTE(0x1260,iVar2 + 4);
        *(undefined2 *)(iVar2 + 2) = uVar8;
      }
      else if (*(int *)&DAT_1628_0210 != 0) {
        if (param_1 == 0) {
          SETPALETTEENTRIES(0x1260,iVar2 + 8,uVar6,param_2);
          return;
        }
        ANIMATEPALETTE(0x1260,iVar2 + 8,uVar6,param_2);
        return;
      }
    }
  }
  return;
}


