
/* ==== FUN_12b8_021e @ 12b8:021e ==== 
 * signature: int * __stdcall16far FUN_12b8_021e(undefined2 param_1, undefined2 param_2, int * param_3, int param_4)
 * body: 12b8:021e-12b8:026a;12b8:026c-12b8:0274
 */

int * __stdcall16far FUN_12b8_021e(undefined2 param_1,undefined2 param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined2 unaff_CS;
  int local_4;
  
  local_4 = param_4;
  if (param_4 != 0 || param_3 != (int *)0x0) {
    do {
      iVar2 = LSTRCMPI(unaff_CS,param_1,param_2,param_3 + 0xc);
      if (iVar2 == 0) {
        return (int *)CONCAT22(local_4,param_3);
      }
      piVar1 = param_3;
      local_4 = param_3[1];
      param_3 = (int *)*piVar1;
      unaff_CS = 0x1778;
    } while (local_4 != 0 || (int *)*piVar1 != (int *)0x0);
  }
  return (int *)0x0;
}


