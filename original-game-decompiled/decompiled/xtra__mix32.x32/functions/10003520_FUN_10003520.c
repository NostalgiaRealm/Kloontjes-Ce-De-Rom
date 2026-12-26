
/* ==== FUN_10003520 @ 10003520 ==== 
 * signature: int __cdecl FUN_10003520(int * param_1, undefined4 param_2, undefined4 param_3, uint param_4, undefined4 param_5, undefined4 param_6)
 * body: 10003520-10003636
 */

int __cdecl
FUN_10003520(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *local_28;
  int *local_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar3 = (int *)0x0;
  local_28 = (int *)0x0;
  local_24 = (int *)0x0;
  if ((param_4 & 1) == 0) {
LAB_10003591:
    iVar2 = 0;
    if ((param_4 & 6) == 0) goto LAB_10003601;
    iVar1 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_1001b4a8,&DAT_1001b4f8,&local_28);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*local_28 + 0x18))(local_28,param_2,param_3,&local_24);
      if (iVar1 == 0) {
        piStack_20 = param_1;
        uStack_1c = param_5;
        uStack_18 = param_6;
        iVar1 = FUN_1000b090(param_1,0,local_24,FUN_10003a20,param_4,&piStack_20);
        if (iVar1 == 0) goto LAB_10003601;
      }
    }
  }
  else {
    local_c = param_1;
    local_14 = param_2;
    local_10 = param_3;
    local_8 = param_5;
    local_4 = param_6;
    piVar3 = (int *)(**(code **)(*param_1 + 0x10))(param_1);
    if (piVar3 == (int *)0x0) {
      iVar2 = -0x7ffbfffe;
      goto LAB_10003601;
    }
    iVar1 = (**(code **)(*piVar3 + 0x14))(piVar3,FUN_10003670,&local_14);
    if (iVar1 == 0) goto LAB_10003591;
  }
  iVar2 = iVar1;
LAB_10003601:
  if (local_24 != (int *)0x0) {
    (**(code **)(*local_24 + 8))(local_24);
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  if (local_28 != (int *)0x0) {
    (**(code **)(*local_28 + 8))(local_28);
  }
  return iVar2;
}


