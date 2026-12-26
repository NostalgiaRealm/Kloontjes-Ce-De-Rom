
/* ==== FUN_0048a1ab @ 0048a1ab ==== 
 * signature: char * __stdcall FUN_0048a1ab(char * param_1)
 * body: 0048a1ab-0048a251
 */

char * FUN_0048a1ab(char *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  size_t sVar4;
  size_t sVar5;
  int iVar6;
  char *_Str;
  
  _Str = &DAT_00527088;
  piVar3 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
  iVar6 = *piVar3;
  puVar2 = (undefined4 *)piVar3[1];
  if (iVar6 == 4) {
    while ((_Str = param_1, puVar2 = (undefined4 *)((int)puVar2 + -1), 0 < (int)puVar2 &&
           (*_Str != '\0'))) {
      sVar4 = _strlen(_Str);
      sVar5 = _strlen(_Str + sVar4 + 1);
      param_1 = _Str + sVar4 + 1 + sVar5 + 1;
    }
  }
  else if (iVar6 == 1) {
    cVar1 = *param_1;
    _Str = param_1;
    while ((cVar1 != '\0' && (iVar6 = FUN_004ec83b((char *)*puVar2,_Str), iVar6 != 0))) {
      sVar4 = _strlen(_Str);
      sVar5 = _strlen(_Str + sVar4 + 1);
      _Str = _Str + sVar4 + 1 + sVar5 + 1;
      cVar1 = *_Str;
    }
  }
  return _Str;
}


