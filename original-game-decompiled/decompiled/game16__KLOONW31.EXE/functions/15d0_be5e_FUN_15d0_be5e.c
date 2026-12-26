
/* ==== FUN_15d0_be5e @ 15d0:be5e ==== 
 * signature: undefined __stdcall16far FUN_15d0_be5e(int param_1, undefined2 * param_2, int param_3)
 * body: 15d0:be5e-15d0:bf3c
 */

void __stdcall16far FUN_15d0_be5e(int param_1,undefined2 *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  ulong *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  long lVar10;
  
  if (0 < param_3) {
    uVar8 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    if (param_3 <= *(int *)((int)DAT_1628_2592 + 0x2e)) {
      lVar10 = FUN_1068_03d0(*(undefined4 *)((int)DAT_1628_2592 + 0x34));
      if (((int)((ulong)lVar10 >> 0x10) == 0 || lVar10 < 0) &&
         ((lVar10 < 0 || ((uint)lVar10 < 0x7d01)))) {
        uVar8 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
        uVar4 = *(undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0x30);
        uVar9 = (undefined2)((ulong)uVar4 >> 0x10);
        iVar6 = (int)uVar4 + param_3 * 4;
        iVar2 = *(int *)(iVar6 + -2);
        iVar6 = *(int *)(iVar6 + 2);
        puVar3 = (ulong *)*(undefined4 *)((int)DAT_1628_2592 + 0x34);
        FUN_1430_02ba((long)param_1,param_2,(long)iVar6 - (long)iVar2,0,(long)iVar2,(ulong *)puVar3,
                      (int)((ulong)puVar3 >> 0x10));
        if (DAT_1628_11b2 == 0) {
          iVar5 = param_3 + 1;
          uVar8 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
          if (iVar5 <= *(int *)((int)DAT_1628_2592 + 0x2e) + 1) {
            iVar7 = iVar5 * 4;
            do {
              piVar1 = (int *)(iVar7 + (int)*(undefined4 *)
                                             *(undefined4 *)((int)DAT_1628_2592 + 0x30) + -2);
              *piVar1 = *piVar1 + (iVar2 - iVar6) + param_1;
              iVar7 = iVar7 + 4;
              uVar8 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
              iVar5 = iVar5 + 1;
            } while (iVar5 <= *(int *)((int)DAT_1628_2592 + 0x2e) + 1);
          }
          FUN_15d0_bc06();
        }
      }
    }
  }
  return;
}


