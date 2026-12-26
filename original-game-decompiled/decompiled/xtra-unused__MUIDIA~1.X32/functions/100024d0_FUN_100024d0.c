
/* ==== FUN_100024d0 @ 100024d0 ==== 
 * signature: undefined4 __stdcall FUN_100024d0(undefined4 param_1, int * param_2, int * param_3, int param_4)
 * body: 100024d0-10002542
 */

undefined4 FUN_100024d0(undefined4 param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  
  iVar3 = FUN_10018680(param_2,(int *)&DAT_100206b8);
  if (iVar3 == 0) {
    return 0x80040004;
  }
  if ((param_3[1] == 2) && (param_4 != 0)) {
    iVar3 = *param_3;
    if (((iVar3 < 0) || (0xb < iVar3)) ||
       (((iVar1 = *(int *)(param_4 + 0x18 + iVar3 * 0x34), iVar1 != 0x82 && (iVar1 != 0x83)) &&
        (iVar1 != 0x84)))) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      (**(code **)(*(int *)param_3[2] + 0x14))((int *)param_3[2],iVar3);
    }
  }
  return 0;
}


