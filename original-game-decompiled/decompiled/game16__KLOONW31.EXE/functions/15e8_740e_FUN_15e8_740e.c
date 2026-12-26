
/* ==== FUN_15e8_740e @ 15e8:740e ==== 
 * signature: undefined __stdcall16far FUN_15e8_740e(int param_1, int param_2)
 * body: 15e8:740e-15e8:7424;15e8:7426-15e8:7444
 */

void __stdcall16far FUN_15e8_740e(int param_1,int param_2)

{
  undefined2 unaff_SS;
  undefined4 local_a;
  int local_6;
  int local_4;
  
  if (param_1 >> 0xf == param_2) {
    FUN_15e8_99d6(param_1);
    return;
  }
  local_a = 4;
  local_6 = param_1;
  local_4 = param_2;
  FUN_15e8_73d4((undefined4 *)CONCAT22(unaff_SS,&local_a));
  return;
}


