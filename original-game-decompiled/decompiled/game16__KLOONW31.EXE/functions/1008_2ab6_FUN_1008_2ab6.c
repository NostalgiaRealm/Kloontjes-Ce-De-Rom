
/* ==== FUN_1008_2ab6 @ 1008:2ab6 ==== 
 * signature: char * __cdecl16far FUN_1008_2ab6(uint * param_1, char * param_2, undefined2 param_3, uint param_4)
 * body: 1008:2ab6-1008:2ae6;1008:2ae8-1008:2bdc;1008:2bde-1008:2c1b
 */

char * __cdecl16far FUN_1008_2ab6(uint *param_1,char *param_2,undefined2 param_3,uint param_4)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  undefined2 in_DX;
  uint *puVar4;
  undefined2 uVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar3 = DAT_1628_13fc;
  if (DAT_1628_13fa == '\0') {
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    puVar4 = (uint *)param_1;
    puVar4 = FUN_1008_3706(*param_1,puVar4[1],puVar4[2],puVar4[3]);
    local_8 = (uint *)CONCAT22(in_DX,puVar4);
    FUN_1008_3658((char *)CONCAT22(param_3,param_2 + (*local_8 == 0x2d)),puVar4[1] + param_4,
                  (uint *)CONCAT22(in_DX,puVar4));
  }
  else {
    local_8 = (uint *)CONCAT22(DAT_1628_29f4._2_2_,(uint *)DAT_1628_29f4);
    uVar1 = *(uint *)DAT_1628_29f4;
    if (param_4 == DAT_1628_13fc) {
      param_2[DAT_1628_13fc + (uVar1 == 0x2d)] = '0';
      param_2[uVar3 + (uVar1 == 0x2d) + 1] = '\0';
    }
  }
  pcVar2 = param_2;
  if (*local_8 == 0x2d) {
    *param_2 = '-';
    pcVar2 = param_2 + 1;
  }
  local_c = (char *)CONCAT22(param_3,pcVar2);
  uVar5 = (undefined2)((ulong)local_8 >> 0x10);
  puVar4 = (uint *)local_8;
  if ((int)puVar4[1] < 1) {
    FUN_1008_2d9c(1,pcVar2,param_3);
    pcVar2 = pcVar2 + 1;
    *local_c = '0';
  }
  else {
    pcVar2 = pcVar2 + puVar4[1];
  }
  local_c = (char *)CONCAT22(param_3,pcVar2);
  if (0 < (int)param_4) {
    FUN_1008_2d9c(1,pcVar2,param_3);
    *local_c = '.';
    if ((int)puVar4[1] < 0) {
      if (DAT_1628_13fa == '\0') {
        uVar3 = -puVar4[1];
        if (-param_4 != puVar4[1] && (int)param_4 <= (int)uVar3) {
          uVar3 = param_4;
        }
      }
      else {
        uVar3 = -puVar4[1];
      }
      FUN_1008_2d9c(uVar3,pcVar2 + 1,param_3);
      FUN_1008_08fc((undefined2 *)CONCAT22(param_3,pcVar2 + 1),0x30,uVar3);
    }
  }
  return param_2;
}


