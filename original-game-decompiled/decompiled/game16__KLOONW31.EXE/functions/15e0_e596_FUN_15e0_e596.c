
/* ==== FUN_15e0_e596 @ 15e0:e596 ==== 
 * signature: char * __stdcall16far FUN_15e0_e596(undefined2 param_1, char * param_2, int param_3)
 * body: 15e0:e596-15e0:e67b
 */

char * __stdcall16far FUN_15e0_e596(undefined2 param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  byte *pbVar5;
  undefined2 *puVar6;
  uint local_4;
  
  pbVar5 = (byte *)FUN_15e0_4bc0(param_3);
  FUN_1188_0000((undefined2 *)param_2,pbVar5);
  uVar3 = 0xffff;
  pcVar2 = (char *)param_2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar1 = pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (*pcVar1 != '\0');
  pcVar2 = (char *)param_2 + ~uVar3;
  pbVar5 = (byte *)FUN_15e0_4bf2(param_3);
  puVar6 = FUN_1188_0000((undefined2 *)CONCAT22(param_2._2_2_,pcVar2),pbVar5);
  local_4 = (uint)((ulong)puVar6 >> 0x10);
  uVar3 = 0xffff;
  pcVar4 = pcVar2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar1 = pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (*pcVar1 != '\0');
  pcVar2 = pcVar2 + ~uVar3;
  if (param_3 != 1) {
    pbVar5 = (byte *)FUN_15e0_4bc0(1);
    FUN_1188_0000((undefined2 *)CONCAT22(param_2._2_2_,pcVar2),pbVar5);
    uVar3 = 0xffff;
    pcVar4 = pcVar2;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar1 = pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (*pcVar1 != '\0');
    pcVar2 = pcVar2 + ~uVar3;
    pbVar5 = (byte *)FUN_15e0_4bf2(1);
    puVar6 = FUN_1188_0000((undefined2 *)CONCAT22(param_2._2_2_,pcVar2),pbVar5);
    local_4 = (uint)((ulong)puVar6 >> 0x10);
    uVar3 = 0xffff;
    pcVar4 = pcVar2;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar1 = pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (*pcVar1 != '\0');
    pcVar2 = pcVar2 + ~uVar3;
  }
  *pcVar2 = '\0';
  pcVar2 = FUN_1008_0892(param_2,'\0');
  uVar3 = local_4 | (uint)pcVar2;
  if ((uVar3 != 0) &&
     (pcVar2 = FUN_1008_0892((char *)CONCAT22(local_4,pcVar2 + 1),'\0'), pcVar4 = pcVar2,
     local_4 = uVar3, uVar3 != 0 || pcVar2 != (char *)0x0)) {
    do {
      pcVar2 = pcVar4;
      pcVar4 = pcVar2 + -1;
    } while (pcVar2[-1] != '.');
  }
  return (char *)CONCAT22(local_4,pcVar2);
}


