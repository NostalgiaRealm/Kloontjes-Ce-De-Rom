
/* ==== FUN_10023ee0 @ 10023ee0 ==== 
 * signature: int __fastcall FUN_10023ee0(int * param_1)
 * body: 10023ee0-10023efd
 */

int __fastcall FUN_10023ee0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1[0xf];
  piVar1 = (int *)(**(code **)(*param_1 + 0x74))();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x70))();
    if (iVar2 != 0) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}


