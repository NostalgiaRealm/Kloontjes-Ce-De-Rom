
/* ==== FUN_1001a850 @ 1001a850 ==== 
 * signature: undefined __cdecl FUN_1001a850(char * param_1)
 * body: 1001a850-1001a8b4
 */

void __cdecl FUN_1001a850(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  
  iVar2 = FID_conflict__tolower((int)*param_1);
  if (iVar2 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_100342fc < 2) {
        uVar3 = *(ushort *)(PTR_DAT_100340f0 + *param_1 * 2) & 4;
      }
      else {
        uVar3 = __isctype((int)*param_1,4);
      }
    } while (uVar3 != 0);
  }
  cVar4 = *param_1;
  *param_1 = DAT_10034300;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar4;
    bVar5 = cVar4 != '\0';
    cVar4 = cVar1;
  } while (bVar5);
  return;
}


