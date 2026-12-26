
/* ==== FUN_10017d20 @ 10017d20 ==== 
 * signature: undefined4 __stdcall FUN_10017d20(char * param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 10017d20-10017db0
 */

undefined4 FUN_10017d20(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar3 = 0xffffffff;
  pcVar6 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  local_4 = 0;
  local_c = param_1;
  uVar3 = ~uVar3 - 1;
  local_8 = param_3;
  FUN_10020240(param_4);
  InitCommonControls();
  param_4[0x17] = &local_c;
  iVar2 = FUN_1001f610(param_4,FUN_10018190,0x7c);
  uVar5 = 0;
  if (iVar2 != 0) {
    uVar5 = local_4;
  }
  if (0 < (int)uVar3) {
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      param_1[0] = '\0';
      param_1[1] = '\0';
      param_1[2] = '\0';
      param_1[3] = '\0';
      param_1 = param_1 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_1 = '\0';
      param_1 = param_1 + 1;
    }
  }
  FUN_10020260((int)param_4);
  return uVar5;
}


