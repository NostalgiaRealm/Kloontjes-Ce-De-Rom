
/* ==== FUN_00492ba1 @ 00492ba1 ==== 
 * signature: undefined __stdcall FUN_00492ba1(uint * param_1, undefined4 * param_2, short param_3, char param_4)
 * body: 00492ba1-00492c0d
 */

void FUN_00492ba1(uint *param_1,undefined4 *param_2,short param_3,char param_4)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  
  iVar3 = FUN_0041708d(*param_1);
  if (iVar3 != 0) {
    *(undefined4 **)(iVar3 + 0x14) = param_2;
    if (param_4 == '\0') {
      piVar1 = *(int **)(iVar3 + 0x10);
      if (piVar1 != (int *)0x0) {
        iVar3 = FUN_00503542((int)param_2);
        if (32000 < iVar3) {
          FUN_005035b7(param_2,32000);
        }
        *(undefined4 **)(*piVar1 + 0x3e) = param_2;
        uVar2 = FUN_00503542((int)param_2);
        *(undefined2 *)(*piVar1 + 0x3c) = uVar2;
      }
    }
    else {
      FUN_004f9d50(*param_1,param_3);
    }
  }
  FUN_004172e1(*param_1,0x2005);
  return;
}


