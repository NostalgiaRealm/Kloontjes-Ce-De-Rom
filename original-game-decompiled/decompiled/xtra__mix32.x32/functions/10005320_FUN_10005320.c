
/* ==== FUN_10005320 @ 10005320 ==== 
 * signature: int __stdcall FUN_10005320(int * param_1, undefined4 param_2, undefined4 param_3, int * param_4)
 * body: 10005320-10005376
 */

int FUN_10005320(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int *unaff_ESI;
  
  *param_4 = 0;
  iVar2 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_1001b638,param_2,param_4);
  if ((iVar2 == 0) && (iVar2 = FUN_100051a0(*(int *)(*param_4 + 4),unaff_ESI,0), iVar2 == 0)) {
    return 0;
  }
  piVar1 = (int *)*param_4;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *param_4 = 0;
  return iVar2;
}


