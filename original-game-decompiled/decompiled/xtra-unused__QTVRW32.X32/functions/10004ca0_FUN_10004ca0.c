
/* ==== FUN_10004ca0 @ 10004ca0 ==== 
 * signature: bool __cdecl FUN_10004ca0(char * param_1, long * param_2)
 * body: 10004ca0-10004d7b
 */

bool __cdecl FUN_10004ca0(char *param_1,long *param_2)

{
  size_t _Count;
  char cVar1;
  bool bVar2;
  char *_Dest;
  char *pcVar3;
  undefined3 extraout_var;
  uint uVar4;
  long *plVar5;
  char *pcVar6;
  int local_1c;
  long local_14;
  long local_10;
  long local_c;
  long local_8;
  
  param_2[3] = 0;
  uVar4 = 0xffffffff;
  param_2[2] = 0;
  param_2[1] = 0;
  *param_2 = 0;
  pcVar6 = param_1;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  _Count = ~uVar4 - 1;
  _Dest = operator_new(~uVar4);
  _strncpy(_Dest,param_1,_Count);
  local_1c = 0;
  _Dest[_Count] = '\0';
  plVar5 = &local_14;
  pcVar6 = _Dest;
  while (plVar5 < &stack0x00000000) {
    pcVar3 = _strchr(pcVar6,0x2c);
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = '\0';
    }
    bVar2 = FUN_10004af0(pcVar6,plVar5);
    if (CONCAT31(extraout_var,bVar2) == 0) break;
    plVar5 = plVar5 + 1;
    local_1c = local_1c + 1;
    if ((pcVar3 == (char *)0x0) || (pcVar6 = pcVar3 + 1, *pcVar6 == '\0')) break;
  }
  if (local_1c == 4) {
    *param_2 = local_14;
    param_2[1] = local_10;
    param_2[2] = local_c;
    param_2[3] = local_8;
  }
  FUN_1000b830(_Dest);
  return local_1c == 4;
}


