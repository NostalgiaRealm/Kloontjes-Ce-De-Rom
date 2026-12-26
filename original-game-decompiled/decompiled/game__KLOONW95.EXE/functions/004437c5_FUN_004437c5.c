
/* ==== FUN_004437c5 @ 004437c5 ==== 
 * signature: undefined __stdcall FUN_004437c5(int * param_1, char param_2, undefined4 param_3, int param_4, undefined4 * param_5)
 * body: 004437c5-00443868
 */

void FUN_004437c5(int *param_1,char param_2,undefined4 param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (*(int *)(*param_1 + 0x36) != 0) {
    iVar1 = FUN_00504363();
    if (iVar1 == 0) {
      *param_5 = 0;
    }
    else {
      if (param_4 == 9) {
        uVar2 = FUN_00442459(iVar1);
        *param_5 = uVar2;
      }
      else if (param_4 == 10) {
        if (param_2 == '\0') {
          uVar2 = FUN_00504419();
          *param_5 = uVar2;
        }
        else {
          FUN_0050438a();
        }
      }
      else if (param_4 == 0xf) {
        piVar3 = FUN_004436b2(iVar1);
        *param_5 = piVar3;
      }
      else if (param_4 == 0x10) {
        *param_5 = 0;
      }
      if (param_2 != '\0') {
        *param_5 = 0;
      }
    }
  }
  return;
}


