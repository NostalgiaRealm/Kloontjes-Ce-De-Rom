
/* ==== FUN_100010ff @ 100010ff ==== 
 * signature: int __stdcall FUN_100010ff(undefined4 * param_1)
 * body: 100010ff-1000116c
 */

int FUN_100010ff(undefined4 *param_1)

{
  int *piVar1;
  LPVOID pvVar2;
  int iVar3;
  
  iVar3 = param_1[2] + -1;
  piVar1 = (int *)param_1[1];
  param_1[2] = iVar3;
  if (iVar3 == 0) {
    if ((param_1 != (undefined4 *)0x0) &&
       (*param_1 = &PTR_FUN_1000d010, pvVar2 = DAT_10010188, DAT_10010188 != (LPVOID)0x0)) {
      FUN_10001e63((int)DAT_10010188);
      FUN_10004610(pvVar2);
      DAT_10010188 = (LPVOID)0x0;
    }
    FUN_1000199c(param_1,(int *)piVar1[3]);
    DAT_1000f11c = DAT_1000f11c + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar3;
}


