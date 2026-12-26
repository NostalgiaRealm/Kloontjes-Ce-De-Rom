
/* ==== FUN_0040ecc7 @ 0040ecc7 ==== 
 * signature: undefined __stdcall FUN_0040ecc7(int * param_1)
 * body: 0040ecc7-0040ed24
 */

void FUN_0040ecc7(int *param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 local_c;
  int local_8;
  
  bVar1 = FUN_0040f3a9(*(short *)(*param_1 + 0x3e),4,&local_8);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    local_8 = 0x20e;
  }
  if ((local_8 == 0x20e) || (local_8 == 0x210)) {
    local_c = 0;
    FUN_0040f3f2(*(short *)(*param_1 + 0x3e),0x808,2,(DWORD_PTR)&local_c);
  }
  return;
}


