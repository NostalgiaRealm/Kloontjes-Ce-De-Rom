
/* ==== FUN_10015796 @ 10015796 ==== 
 * signature: int * __cdecl FUN_10015796(undefined4 param_1, undefined4 param_2, int * param_3, char * param_4)
 * body: 10015796-1001580c
 */

int * __cdecl FUN_10015796(undefined4 param_1,undefined4 param_2,int *param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  short local_2c;
  char local_2a;
  char local_28 [24];
  uint local_10;
  uint local_c;
  ushort local_8;
  
  FUN_1001580d(&local_10,&param_1);
  iVar2 = FUN_10016ce3(local_10,local_c,local_8,0x11,0,&local_2c);
  param_3[2] = iVar2;
  *param_3 = (int)local_2a;
  param_3[1] = (int)local_2c;
  uVar3 = 0xffffffff;
  pcVar5 = local_28;
  do {
    pcVar6 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar6 + -uVar3;
  pcVar6 = param_4;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  param_3[3] = (int)param_4;
  return param_3;
}


