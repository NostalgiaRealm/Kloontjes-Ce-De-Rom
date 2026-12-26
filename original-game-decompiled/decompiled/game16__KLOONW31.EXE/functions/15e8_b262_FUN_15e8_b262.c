
/* ==== FUN_15e8_b262 @ 15e8:b262 ==== 
 * signature: int __stdcall16far FUN_15e8_b262(int * param_1, undefined2 param_2)
 * body: 15e8:b262-15e8:b2a4
 */

int __stdcall16far FUN_15e8_b262(int *param_1,undefined2 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar2 = (int *)(*param_1 + 0x14);
  iVar1 = *(int *)(*param_1 + 0xc);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*piVar2 != -1) {
      iVar3 = iVar3 + 1;
    }
    piVar2 = piVar2 + 6;
  }
  return iVar3;
}


