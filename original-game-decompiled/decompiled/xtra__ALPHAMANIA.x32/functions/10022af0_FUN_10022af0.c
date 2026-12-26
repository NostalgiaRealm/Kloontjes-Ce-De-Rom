
/* ==== FUN_10022af0 @ 10022af0 ==== 
 * signature: int * __stdcall FUN_10022af0(int * param_1)
 * body: 10022af0-10022b89
 */

int * FUN_10022af0(int *param_1)

{
  int iVar1;
  int *unaff_EDI;
  undefined4 *puStack_18;
  undefined4 local_8;
  int *piStack_4;
  
  puStack_18 = &local_8;
  local_8 = 0;
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10033598);
  *piStack_4 = iVar1;
  if (iVar1 != 0) {
    return (int *)0x0;
  }
  iVar1 = (**(code **)(*unaff_EDI + 0x18))(unaff_EDI,&puStack_18);
  *piStack_4 = iVar1;
  if (iVar1 != 0) {
    return (int *)0x0;
  }
  iVar1 = (**(code **)(*param_1 + 0x4c))(param_1,&puStack_18);
  *piStack_4 = iVar1;
  if (iVar1 != 0) {
    return (int *)0x0;
  }
  (**(code **)(*unaff_EDI + 8))(unaff_EDI);
  (**(code **)(*unaff_EDI + 8))(unaff_EDI);
  return unaff_EDI;
}


