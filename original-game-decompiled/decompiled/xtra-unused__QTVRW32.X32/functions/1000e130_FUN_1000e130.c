
/* ==== FUN_1000e130 @ 1000e130 ==== 
 * signature: undefined __cdecl FUN_1000e130(char * param_1)
 * body: 1000e130-1000e194
 */

void __cdecl FUN_1000e130(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  
  iVar2 = _tolower((int)*param_1);
  if (iVar2 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_10019784 < 2) {
        uVar3 = *(ushort *)(PTR_DAT_10019578 + *param_1 * 2) & 4;
      }
      else {
        uVar3 = __isctype((int)*param_1,4);
      }
    } while (uVar3 != 0);
  }
  cVar4 = *param_1;
  *param_1 = DAT_10019788;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar4;
    bVar5 = cVar4 != '\0';
    cVar4 = cVar1;
  } while (bVar5);
  return;
}


