
/* ==== FUN_1610_3c6e @ 1610:3c6e ==== 
 * signature: undefined __stdcall16far FUN_1610_3c6e(undefined2 * param_1, undefined4 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, int param_6)
 * body: 1610:3c6e-1610:3dc2
 */

void __stdcall16far
FUN_1610_3c6e(undefined2 *param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6
             )

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined2 uVar11;
  undefined4 local_c;
  
  uVar11 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  uVar3 = *(undefined1 *)((int)(undefined4 *)DAT_1628_2592 + 0x7ee);
  *(undefined1 *)((int)(undefined4 *)DAT_1628_2592 + 0x7ee) = 1;
  puVar7 = (undefined4 *)(param_6 * 0x18 + (int)param_2 + 0x1f38);
  puVar5 = (undefined4 *)0x45ac;
  puVar10 = puVar7;
  for (iVar6 = 6; cVar4 = DAT_1620_45ac, iVar6 != 0; iVar6 = iVar6 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar10;
    puVar10 = puVar10 + 1;
    *puVar2 = *puVar1;
  }
  iVar6 = (int)((ulong)param_1 >> 0x10);
  piVar8 = (int *)param_1;
  piVar8[10] = (int)DAT_1620_45ac;
  if (cVar4 != '\0') {
    (piVar8 + 6)[0] = 0;
    (piVar8 + 6)[1] = 0;
    if (piVar8[10] == 0x10) {
      local_c = (int *)CONCAT22(DAT_1628_1fc0,(int *)0x45b0);
      if (0 < *(int *)0x45b0) {
        uVar11 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
        iVar9 = (int)*(undefined4 *)*DAT_1628_2592;
        if (((*(int *)0x45b0 <= *(int *)(iVar9 + 8)) && (0 < *(int *)0x45b2)) &&
           (*(int *)0x45b2 <=
            *(int *)((int)*DAT_1628_0bea + *(int *)(iVar9 + *local_c * 0x18 + 8) * 0x168 + 0xe))) {
          iVar9 = FUN_1010_0052(*(undefined4 *)local_c);
          piVar8[6] = iVar9;
          piVar8[7] = (int)puVar7;
        }
      }
    }
    if (*(long *)(piVar8 + 6) != 0) {
      *param_1 = 0x45ac;
      piVar8[1] = (int)(uint *)&UINT_1628_1620;
      piVar8[4] = (int)(undefined2 *)&DAT_1628_2ad8 + param_6 * 8 + (int)param_2;
      piVar8[5] = param_2._2_2_;
      *(undefined4 *)(piVar8 + 8) = param_2;
      piVar8[0xc] = param_6;
      piVar8[0xb] = param_5;
      piVar8[2] = param_3;
      piVar8[3] = param_4;
      piVar8[0xf] = (int)param_2 + param_6 * 0x14 + 0x5522;
      piVar8[0x10] = param_2._2_2_;
      FUN_1010_0d56(piVar8,iVar6);
    }
  }
  *(undefined1 *)((int)(undefined4 *)DAT_1628_2592 + 0x7ee) = uVar3;
  return;
}


