
/* ==== FUN_1608_2962 @ 1608:2962 ==== 
 * signature: char * __stdcall16far FUN_1608_2962(uint param_1, char * param_2, char * param_3, undefined2 param_4)
 * body: 1608:2962-1608:29db
 */

char * __stdcall16far FUN_1608_2962(uint param_1,char *param_2,char *param_3,undefined2 param_4)

{
  long lVar1;
  char cVar2;
  undefined2 uVar3;
  char *pcVar4;
  undefined4 local_6;
  
  local_6 = 0;
  cVar2 = *param_3;
  pcVar4 = param_3;
  lVar1 = local_6;
  while (local_6._0_2_ = (uint)lVar1, cVar2 != '\0') {
    local_6._2_2_ = (int)((ulong)lVar1 >> 0x10);
    if (((int)param_1 >> 0xf < local_6._2_2_) ||
       (((int)param_1 >> 0xf <= local_6._2_2_ && (param_1 <= (uint)local_6)))) break;
    lVar1 = lVar1 + 1;
    pcVar4 = pcVar4 + 1;
    cVar2 = *pcVar4;
  }
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  FUN_1120_0a98(lVar1 + 1,(undefined2 *)CONCAT22(uVar3,(char *)param_2 + 1),
                (undefined2 *)CONCAT22(param_4,param_3));
  ((char *)param_2)[(uint)local_6 + 1] = '\0';
  *param_2 = ((char)lVar1 + 1U & -((uint)local_6 < 0xff)) - 1;
  return param_2;
}


