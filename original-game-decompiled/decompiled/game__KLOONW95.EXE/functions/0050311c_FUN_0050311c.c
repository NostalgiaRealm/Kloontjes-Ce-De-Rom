
/* ==== FUN_0050311c @ 0050311c ==== 
 * signature: undefined __stdcall FUN_0050311c(undefined4 * param_1, char * param_2, int param_3, int param_4)
 * body: 0050311c-00503181
 */

void FUN_0050311c(undefined4 *param_1,char *param_2,int param_3,int param_4)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  for (; 0 < param_4; param_4 = param_4 - param_3) {
    cVar1 = *param_2;
    pcVar4 = param_2;
    while (cVar1 != '\0') {
      cVar1 = *pcVar4;
      if (cVar1 == '1') {
        param_1 = (undefined4 *)((int)param_1 + 1);
      }
      else if (cVar1 == '2') {
        uVar2 = FUN_005030fa(*(undefined2 *)param_1);
        *(undefined2 *)param_1 = uVar2;
        param_1 = (undefined4 *)((int)param_1 + 2);
      }
      else if (cVar1 == '4') {
        uVar3 = FUN_005030cf(*param_1);
        *param_1 = uVar3;
        param_1 = param_1 + 1;
      }
      pcVar4 = pcVar4 + 1;
      cVar1 = *pcVar4;
    }
  }
  return;
}


