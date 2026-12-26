
/* ==== FUN_10023560 @ 10023560 ==== 
 * signature: int * * __stdcall FUN_10023560(int * param_1)
 * body: 10023560-10023634
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int ** FUN_10023560(int *param_1)

{
  int iVar1;
  int *unaff_ESI;
  undefined4 unaff_EDI;
  int *piStack_24;
  int *piStack_20;
  undefined4 *puStack_1c;
  undefined4 local_8 [2];
  
  puStack_1c = local_8;
  local_8[0] = 0;
  piStack_20 = (int *)&DAT_10033598;
  piStack_24 = param_1;
  iVar1 = (**(code **)*param_1)();
  *param_1 = iVar1;
  if (iVar1 != 0) {
    return (int **)0x0;
  }
  iVar1 = (**(code **)(*unaff_ESI + 0x18))(unaff_ESI,&stack0xffffffe8);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    return (int **)0x0;
  }
  iVar1 = (**(code **)(*piStack_20 + 0x28))(piStack_20,local_8[0]);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    return (int **)0x0;
  }
  iVar1 = (*(code *)piStack_24[0xd])(&piStack_24,unaff_EDI);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    return (int **)0x0;
  }
  (*(code *)piStack_24[2])(&piStack_24);
  (*(code *)piStack_24[2])(&piStack_24);
  (*(code *)piStack_24[2])(&piStack_24);
  return &piStack_24;
}


