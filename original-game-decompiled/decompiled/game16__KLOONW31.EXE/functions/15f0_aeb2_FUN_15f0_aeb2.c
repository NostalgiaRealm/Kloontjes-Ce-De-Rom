
/* ==== FUN_15f0_aeb2 @ 15f0:aeb2 ==== 
 * signature: undefined2 __cdecl16far FUN_15f0_aeb2(undefined2 param_1, undefined2 param_2, char * param_3, int * param_4, undefined2 param_5)
 * body: 15f0:aeb2-15f0:aefd
 */

undefined2 __cdecl16far
FUN_15f0_aeb2(undefined2 param_1,undefined2 param_2,char *param_3,int *param_4,undefined2 param_5)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  pcVar4 = (char *)param_3;
  uVar3 = 0xffff;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar1 = pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (*pcVar1 != '\0');
  iVar2 = FUN_14f0_0b62((ulong)(~uVar3 - 1),param_3);
  *param_4 = iVar2;
  param_4[1] = iVar2 >> 0xf;
  if ((*param_4 == -1) && (iVar2 < 0)) {
    return 1;
  }
  return 0;
}


