
/* ==== FUN_00492d7b @ 00492d7b ==== 
 * signature: undefined4 __stdcall FUN_00492d7b(undefined4 * param_1)
 * body: 00492d7b-00492d9f
 */

uint FUN_00492d7b(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  uint uVar3;
  
  iVar2 = FUN_0041708d(*param_1);
  uVar3 = 0;
  if (iVar2 != 0) {
    bVar1 = FUN_0041717c(*param_1,0xb);
    uVar3 = CONCAT31(extraout_var,1);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      return uVar3;
    }
  }
  return uVar3 & 0xffffff00;
}


