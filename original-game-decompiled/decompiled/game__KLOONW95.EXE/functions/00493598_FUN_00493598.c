
/* ==== FUN_00493598 @ 00493598 ==== 
 * signature: undefined __stdcall FUN_00493598(uint * param_1, int param_2)
 * body: 00493598-004935e6
 */

void FUN_00493598(uint *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_0041708d(*param_1);
  if (iVar1 != 0) {
    if (param_2 == 0x22d) {
      uVar2 = 1;
    }
    else if (param_2 == 0x22e) {
      uVar2 = 2;
    }
    else {
      if (param_2 != 0x22f) {
        return;
      }
      uVar2 = 3;
    }
    *(undefined2 *)(iVar1 + 0x34) = uVar2;
    FUN_00491607(*param_1,8);
  }
  return;
}


