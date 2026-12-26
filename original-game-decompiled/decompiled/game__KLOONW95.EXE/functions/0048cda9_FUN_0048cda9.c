
/* ==== FUN_0048cda9 @ 0048cda9 ==== 
 * signature: undefined4 __stdcall FUN_0048cda9(uint * param_1, short param_2)
 * body: 0048cda9-0048ce1d
 */

undefined4 FUN_0048cda9(uint *param_1,short param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(*param_1 + 8);
  if (param_2 == 0xe5) {
    FUN_00405b3a(piVar1,'\x01');
  }
  else if (param_2 == 0x16a) {
    FUN_00405b3a(piVar1,'\0');
  }
  else if (param_2 == 0x19d) {
    FUN_00405be8(piVar1);
  }
  else if (param_2 == 0x19e) {
    FUN_00405c32(piVar1);
  }
  else {
    if (param_2 != 0x1bd) {
      return (uint)piVar1 & 0xffffff00;
    }
    FUN_0048cd60(param_1);
  }
  FUN_00482f0c((int *)0x0);
  uVar2 = FUN_00482be2();
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


