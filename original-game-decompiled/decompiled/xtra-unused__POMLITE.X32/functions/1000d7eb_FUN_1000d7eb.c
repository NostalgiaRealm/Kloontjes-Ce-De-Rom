
/* ==== FUN_1000d7eb @ 1000d7eb ==== 
 * signature: undefined __cdecl FUN_1000d7eb(char * param_1)
 * body: 1000d7eb-1000d84f
 */

void __cdecl FUN_1000d7eb(char *param_1)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  undefined2 extraout_var;
  char cVar4;
  bool bVar5;
  
  uVar3 = FUN_1000f3a2((int)*param_1);
  if (uVar3 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_1002b214 < 2) {
        uVar3 = *(ushort *)(PTR_DAT_1002b008 + *param_1 * 2) & 4;
      }
      else {
        uVar2 = FUN_1000cc00((int)*param_1,4);
        uVar3 = CONCAT22(extraout_var,uVar2);
      }
    } while (uVar3 != 0);
  }
  cVar4 = *param_1;
  *param_1 = *PTR_DAT_1002b21c;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar4;
    bVar5 = cVar4 != '\0';
    cVar4 = cVar1;
  } while (bVar5);
  return;
}


