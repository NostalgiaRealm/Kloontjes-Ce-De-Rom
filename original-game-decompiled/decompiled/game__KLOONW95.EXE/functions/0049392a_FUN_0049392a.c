
/* ==== FUN_0049392a @ 0049392a ==== 
 * signature: undefined __stdcall FUN_0049392a(uint * param_1, int param_2)
 * body: 0049392a-0049397d
 */

void FUN_0049392a(uint *param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = FUN_0041708d(*param_1);
  if (iVar1 != 0) {
    if (param_2 == 0x21b) {
      uVar2 = 1;
    }
    else if (param_2 == 0x234) {
      uVar2 = 0;
    }
    else if (param_2 == 0x235) {
      uVar2 = 2;
    }
    else {
      if (param_2 != 0x236) {
        return;
      }
      uVar2 = 3;
    }
    *(undefined1 *)(iVar1 + 0x1b) = uVar2;
    FUN_00491607(*param_1,8);
  }
  return;
}


