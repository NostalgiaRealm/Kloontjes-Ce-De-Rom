
/* ==== FUN_10006940 @ 10006940 ==== 
 * signature: undefined __cdecl FUN_10006940(undefined4 * param_1, char * param_2)
 * body: 10006940-10006962
 */

void __cdecl FUN_10006940(undefined4 *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  uVar2 = 0xffffffff;
  pcVar3 = param_2;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_100068f0(param_1,(undefined4 *)param_2,~uVar2);
  return;
}


