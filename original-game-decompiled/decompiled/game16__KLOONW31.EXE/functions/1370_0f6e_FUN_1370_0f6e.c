
/* ==== FUN_1370_0f6e @ 1370:0f6e ==== 
 * signature: undefined __stdcall16far FUN_1370_0f6e(char * param_1, int param_2)
 * body: 1370:0f6e-1370:0f96;1370:0f98-1370:0fe1
 */

void __stdcall16far FUN_1370_0f6e(char *param_1,int param_2)

{
  bool bVar1;
  char *pcVar2;
  undefined2 *puVar3;
  
  pcVar2 = param_1;
  if (param_2 < 0) {
    param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + 1);
    *pcVar2 = '-';
    param_2 = -param_2;
  }
  pcVar2 = param_1;
  if (param_2 == 0) {
    param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + 1);
    *pcVar2 = '0';
  }
  else {
    puVar3 = (undefined2 *)&DAT_1628_2710;
    bVar1 = false;
    do {
      pcVar2 = param_1;
      if ((bVar1) || ((int)puVar3 <= param_2)) {
        param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + 1);
        *pcVar2 = (char)(param_2 / (int)puVar3) + '0';
        param_2 = param_2 - (param_2 / (int)puVar3) * (int)puVar3;
        bVar1 = true;
      }
      puVar3 = (undefined2 *)((int)puVar3 / 10);
    } while (0 < (int)puVar3);
  }
  *param_1 = '\0';
  return;
}


