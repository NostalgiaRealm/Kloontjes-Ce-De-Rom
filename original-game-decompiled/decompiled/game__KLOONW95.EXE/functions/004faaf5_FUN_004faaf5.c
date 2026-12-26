
/* ==== FUN_004faaf5 @ 004faaf5 ==== 
 * signature: undefined __stdcall FUN_004faaf5(char * param_1, short param_2)
 * body: 004faaf5-004fab47
 */

void FUN_004faaf5(char *param_1,short param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  short local_10 [4];
  undefined2 local_8 [2];
  
  uVar2 = FUN_004fa3ea((int)param_1,local_10);
  if ((char)uVar2 != '\0') {
    uVar3 = FUN_0045842a();
    cVar1 = (char)uVar3;
    while (cVar1 != '\0') {
      FUN_00458263(local_8);
      FUN_004faacd(param_1,param_2);
      FUN_004fa3ea((int)param_1,local_10);
      uVar3 = FUN_0045842a();
      cVar1 = (char)uVar3;
    }
  }
  return;
}


