
/* ==== FUN_10004990 @ 10004990 ==== 
 * signature: int __cdecl FUN_10004990(undefined4 param_1, int param_2, int * param_3)
 * body: 10004990-10004aee
 */

int __cdecl FUN_10004990(undefined4 param_1,int param_2,int *param_3)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int unaff_retaddr;
  int iStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  if (param_2 == 0) {
    iVar3 = *param_3;
    FUN_10004e90(param_3);
    return iVar3;
  }
  (**(code **)(*(int *)param_3[3] + 4))((int *)param_3[3]);
  piVar1 = (int *)param_3[2];
  if ((piVar1 != (int *)0x0) && (param_3[0x753] == 0)) {
    (**(code **)(*piVar1 + 0xc))(piVar1,0,param_3[1]);
  }
  iVar3 = 0;
  (**(code **)(*(int *)param_3[3] + 8))((int *)param_3[3]);
  *param_3 = 0;
  bVar2 = true;
  iStack_10 = unaff_retaddr;
  do {
    if (unaff_retaddr + iStack_4 == iStack_10) {
      return iVar3;
    }
    while ((iStack_4 != 0 && (*param_3 == 0))) {
      iVar3 = (**(code **)(*(int *)param_3[1] + 0x1c))
                        ((int *)param_3[1],unaff_retaddr,iStack_4,&stack0xffffffe8);
      *param_3 = iVar3;
      if (iVar3 == 0) {
        if (bVar2) {
          Sleep(0);
        }
        else {
          Sleep(100);
          bVar2 = false;
        }
      }
      else {
        bVar2 = true;
      }
    }
    param_3[0x753] = param_3[0x753] + iStack_4;
    param_3[0x754] = iStack_4;
    (**(code **)(*(int *)param_3[3] + 4))((int *)param_3[3]);
    if ((iVar3 == 0) && (piVar1 = (int *)param_3[2], piVar1 != (int *)0x0)) {
      iVar3 = (**(code **)(*piVar1 + 0x14))
                        (piVar1,*param_3,param_3[1],0,param_3[0x752],param_3[0x753],uStack_8);
    }
    (**(code **)(*(int *)param_3[3] + 8))((int *)param_3[3]);
    iStack_10 = iStack_10 + iStack_4;
  } while (iVar3 == 0);
  return iVar3;
}


