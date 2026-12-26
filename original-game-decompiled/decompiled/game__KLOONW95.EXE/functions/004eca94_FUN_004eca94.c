
/* ==== FUN_004eca94 @ 004eca94 ==== 
 * signature: int * __stdcall FUN_004eca94(uint * param_1, int param_2)
 * body: 004eca94-004ecad2
 */

int * FUN_004eca94(uint *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = (int *)0x0;
  iVar2 = FUN_005038a0(param_1);
  uVar3 = (iVar2 - 6U) / 0xbf2;
  piVar1 = (int *)(*param_1 + 6);
  piVar5 = piVar4;
  if (uVar3 != 0) {
    do {
      piVar4 = piVar1;
      if (param_2 <= *piVar4) {
        return piVar5;
      }
      uVar3 = uVar3 - 1;
      piVar1 = (int *)((int)piVar4 + 0xbf2);
      piVar5 = piVar4;
    } while (0 < (int)uVar3);
  }
  return piVar4;
}


