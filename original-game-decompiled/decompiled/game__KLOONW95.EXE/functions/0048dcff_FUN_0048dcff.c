
/* ==== FUN_0048dcff @ 0048dcff ==== 
 * signature: undefined __stdcall FUN_0048dcff(uint * param_1, char param_2, int * param_3)
 * body: 0048dcff-0048dd5c
 */

void FUN_0048dcff(uint *param_1,char param_2,int *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  
  if (param_2 == '\0') {
    FUN_0048da9b(param_1,param_3);
  }
  else {
    bVar1 = FUN_004817ab(param_3);
    if (bVar1) {
      uVar2 = FUN_00492c6f(param_1);
      if ((char)uVar2 == '\0') {
        FUN_004816f0(0x25);
      }
      else {
        FUN_00492c0e(param_1,param_3[1]);
        FUN_00502f5f((uint *)param_3[1]);
      }
      if (DAT_00534a02 == 0) {
        *param_3 = 0;
      }
    }
  }
  return;
}


