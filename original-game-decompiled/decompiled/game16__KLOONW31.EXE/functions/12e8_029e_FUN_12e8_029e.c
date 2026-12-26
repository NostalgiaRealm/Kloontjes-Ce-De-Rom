
/* ==== FUN_12e8_029e @ 12e8:029e ==== 
 * signature: uint __stdcall16far FUN_12e8_029e(byte * param_1, undefined2 param_2, int * param_3)
 * body: 12e8:029e-12e8:0335
 */

uint __stdcall16far FUN_12e8_029e(byte *param_1,undefined2 param_2,int *param_3)

{
  uint uVar1;
  char *pcVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined4 local_8;
  
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  piVar3 = (int *)param_3;
  uVar1 = 0;
  if (((piVar3[1] == 0 && *param_3 == 0) || (uVar1 = piVar3[3] | piVar3[2], uVar1 == 0)) ||
     (piVar3[4] < 1)) {
    return uVar1 & 0xff00;
  }
  local_8 = (byte *)CONCAT22(param_2,param_1);
  FUN_1170_05a2((undefined2 *)param_1,param_2,(byte *)*(byte **)(piVar3 + 2),
                (int)((ulong)*(byte **)(piVar3 + 2) >> 0x10));
  param_1[*local_8 + 1] = 0;
  piVar3[4] = piVar3[4] + -1;
  if (**(char **)(piVar3 + 2) == -1) {
    pcVar2 = (char *)*(char **)(piVar3 + 2);
    uVar1 = 0xffff;
    do {
      pcVar2 = pcVar2 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pcVar2 != '\0');
    uVar1 = ~uVar1 - 1;
  }
  else {
    uVar1 = (uint)**(byte **)(piVar3 + 2);
  }
  piVar3[2] = piVar3[2] + uVar1 + 1;
  return CONCAT11((char)(uVar1 + 1 >> 8),1);
}


