
/* ==== FUN_1010_0c40 @ 1010:0c40 ==== 
 * signature: undefined __stdcall16far FUN_1010_0c40(int * param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
 * body: 1010:0c40-1010:0d54
 */

void __stdcall16far
FUN_1010_0c40(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  
  iVar7 = (int)((ulong)param_1 >> 0x10);
  piVar4 = (int *)param_1;
  *(undefined4 *)(piVar4 + 2) = param_3;
  *(undefined4 *)(piVar4 + 8) = param_2;
  piVar4[0xb] = param_4;
  piVar4[0xc] = param_5;
  iVar2 = (int)param_2;
  pcVar3 = (char *)(iVar2 + param_5 * 0x18 + 0xfa8);
  *param_1 = (int)pcVar3;
  piVar4[1] = param_2._2_2_;
  cVar1 = *pcVar3;
  piVar4[10] = (int)cVar1;
  if (cVar1 != '\0') {
    (piVar4 + 6)[0] = 0;
    (piVar4 + 6)[1] = 0;
    if ((piVar4[10] == 0x10) && (0 < *(int *)((int)*(undefined4 *)param_1 + 4))) {
      uVar8 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
      iVar5 = (int)*(undefined4 *)*DAT_1628_2592;
      if ((*(int *)((int)*(undefined4 *)param_1 + 4) <= *(int *)(iVar5 + 8)) &&
         ((0 < *(int *)((int)*(undefined4 *)param_1 + 6) &&
          (uVar9 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10),
          iVar6 = (int)*(undefined4 *)param_1,
          *(int *)(iVar6 + 6) <=
          *(int *)((int)*DAT_1628_0bea + *(int *)(iVar5 + *(int *)(iVar6 + 4) * 0x18 + 8) * 0x168 +
                  0xe))))) {
        iVar5 = param_2._2_2_;
        iVar6 = FUN_1010_0052(*(undefined4 *)((int)*(undefined4 *)param_1 + 4));
        piVar4[6] = iVar6;
        piVar4[7] = iVar5;
      }
    }
    piVar4[4] = param_5 * 8 + iVar2 + 0x1b48;
    piVar4[5] = param_2._2_2_;
    piVar4[0xf] = param_5 * 0x14 + iVar2 + 0x5522;
    piVar4[0x10] = param_2._2_2_;
    FUN_1010_0d56(piVar4,iVar7);
  }
  return;
}


