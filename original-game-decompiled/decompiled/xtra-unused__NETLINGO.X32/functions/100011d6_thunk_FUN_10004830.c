
/* ==== thunk_FUN_10004830 @ 100011d6 ==== 
 * signature: int __stdcall thunk_FUN_10004830(int param_1, undefined4 param_2, int * param_3)
 * body: 100011d6-100011da
 * thunk to: FUN_10004830
 */

int thunk_FUN_10004830(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_ESI;
  int *unaff_retaddr;
  
  FUN_10005220(param_1);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_100135f0,&DAT_100135d0,param_3);
  if ((((iVar2 == 0) && (piVar1 = (int *)*param_3, piVar1 != (int *)0x0)) &&
      (iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,unaff_ESI), iVar2 == 0)) &&
     (((iVar2 = (**(code **)(*(int *)*param_3 + 0x18))((int *)*param_3,0,unaff_retaddr), iVar2 == 0
       && (unaff_retaddr != (int *)0x0)) &&
      (iVar2 = (**(code **)(*(int *)*unaff_retaddr + 0xc))((int *)*unaff_retaddr,0,0), iVar2 == 0)))
     ) {
    return 0;
  }
  piVar1 = (int *)*param_3;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *param_3 = 0;
  piVar1 = (int *)*unaff_retaddr;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *unaff_retaddr = 0;
  return iVar2;
}


