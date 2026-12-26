
/* ==== FUN_1080_0e36 @ 1080:0e36 ==== 
 * signature: undefined __stdcall16far FUN_1080_0e36(char * param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1080:0e36-1080:0e60;1080:0e62-1080:0ea7
 */

void __stdcall16far
FUN_1080_0e36(char *param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  char cVar1;
  char *pcVar2;
  undefined2 uVar3;
  uint uVar4;
  
  pcVar2 = (char *)*param_3;
  uVar3 = param_3[1];
  uVar4 = 0;
  cVar1 = *pcVar2;
  while ((cVar1 != '\0' && ((int)uVar4 < 0x104))) {
    param_1[uVar4 + 1] = pcVar2[uVar4];
    uVar4 = uVar4 + 1;
    cVar1 = pcVar2[uVar4];
  }
  param_1[uVar4 + 1] = '\0';
  *param_1 = ((char)uVar4 + 1U & -(uVar4 < 0xff)) - 1;
  return;
}


