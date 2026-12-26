
/* ==== FUN_00492c9d @ 00492c9d ==== 
 * signature: undefined4 __stdcall FUN_00492c9d(undefined4 * param_1)
 * body: 00492c9d-00492cc1
 */

uint FUN_00492c9d(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  uint uVar3;
  
  iVar2 = FUN_0041708d(*param_1);
  uVar3 = 0;
  if (iVar2 != 0) {
    bVar1 = FUN_0041717c(*param_1,10);
    uVar3 = CONCAT31(extraout_var,1);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      return uVar3;
    }
  }
  return uVar3 & 0xffffff00;
}


