
/* ==== FUN_1350_0b54 @ 1350:0b54 ==== 
 * signature: undefined __stdcall16far FUN_1350_0b54(int param_1, ulong * param_2, ulong * param_3, ulong * param_4)
 * body: 1350:0b54-1350:0c2e;1350:0c30-1350:0c49
 */

void __stdcall16far FUN_1350_0b54(int param_1,ulong *param_2,ulong *param_3,ulong *param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)(*param_4 >> 0x10);
  iVar1 = (int)*param_4;
  if ((((*(int *)(iVar1 + 4) != 0) || (*(int *)(iVar1 + 2) != 0)) || (*(int *)(iVar1 + 8) != 0)) ||
     (*(int *)(iVar1 + 6) != 0)) {
    uVar3 = (undefined2)(*param_3 >> 0x10);
    iVar1 = (int)*param_3;
    if (((*(int *)(iVar1 + 4) != 0) || (*(int *)(iVar1 + 2) != 0)) ||
       ((*(int *)(iVar1 + 8) != 0 || (*(int *)(iVar1 + 6) != 0)))) goto LAB_1350_0bcd;
    if (param_1 == 1) {
      uVar4 = (undefined2)(*param_2 >> 0x10);
      iVar2 = (int)*param_2;
      goto LAB_1350_0ba1;
    }
    if ((param_1 == 1) || (2 < param_1 - 2U)) goto LAB_1350_0bcd;
LAB_1350_0bc8:
    param_1 = 5;
LAB_1350_0bcd:
    if (param_1 != 5) {
      FUN_1578_0513(param_1,(int)(ulong *)param_2,(int)((ulong)param_2 >> 0x10),
                    (int *)(ulong *)param_3,(int)((ulong)param_3 >> 0x10),(int)(ulong *)param_4,
                    (int)((ulong)param_4 >> 0x10));
      return;
    }
    FUN_1138_04ca(param_2,param_4);
    return;
  }
  if (param_1 != 1) {
    if (param_1 == 1) goto LAB_1350_0bcd;
    if (param_1 == 2 || param_1 == 3) {
      param_4 = param_3;
      goto LAB_1350_0bc8;
    }
    if (param_1 != 4) goto LAB_1350_0bcd;
  }
  uVar4 = (undefined2)(*param_2 >> 0x10);
  iVar2 = (int)*param_2;
LAB_1350_0ba1:
  *(undefined4 *)(iVar2 + 2) = *(undefined4 *)(iVar1 + 2);
  *(undefined4 *)(iVar2 + 6) = *(undefined4 *)(iVar1 + 6);
  FUN_1010_0522(param_2);
  return;
}


