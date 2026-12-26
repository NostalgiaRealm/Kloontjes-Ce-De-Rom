
/* ==== FUN_0045dfa3 @ 0045dfa3 ==== 
 * signature: char __stdcall FUN_0045dfa3(int * param_1)
 * body: 0045dfa3-0045dfc8
 */

char FUN_0045dfa3(int *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = &DAT_00531922;
  piVar4 = param_1;
  for (iVar2 = 0x46; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  uVar1 = FUN_004b9f92(param_1);
  return '\x01' - ((char)uVar1 == '\0');
}


