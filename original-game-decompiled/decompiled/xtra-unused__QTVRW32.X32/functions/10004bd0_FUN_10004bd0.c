
/* ==== FUN_10004bd0 @ 10004bd0 ==== 
 * signature: bool __cdecl FUN_10004bd0(char * param_1, undefined2 * param_2)
 * body: 10004bd0-10004c96
 */

bool __cdecl FUN_10004bd0(char *param_1,undefined2 *param_2)

{
  size_t _Count;
  char cVar1;
  bool bVar2;
  char *_Dest;
  char *pcVar3;
  undefined3 extraout_var;
  uint uVar4;
  int iVar5;
  long *plVar6;
  char *pcVar7;
  undefined2 local_c [2];
  undefined2 local_8;
  
  iVar5 = 0;
  *param_2 = 0;
  param_2[1] = 0;
  uVar4 = 0xffffffff;
  pcVar7 = param_1;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  _Count = ~uVar4 - 1;
  _Dest = operator_new(~uVar4);
  _strncpy(_Dest,param_1,_Count);
  plVar6 = (long *)local_c;
  _Dest[_Count] = '\0';
  pcVar7 = _Dest;
  while (plVar6 < &stack0x00000000) {
    pcVar3 = _strchr(pcVar7,0x2c);
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = '\0';
    }
    bVar2 = FUN_10004af0(pcVar7,plVar6);
    if (CONCAT31(extraout_var,bVar2) == 0) break;
    plVar6 = plVar6 + 1;
    iVar5 = iVar5 + 1;
    if ((pcVar3 == (char *)0x0) || (pcVar7 = pcVar3 + 1, *pcVar7 == '\0')) break;
  }
  if (iVar5 == 2) {
    param_2[1] = local_c[0];
    *param_2 = local_8;
  }
  FUN_1000b830(_Dest);
  return iVar5 == 2;
}


