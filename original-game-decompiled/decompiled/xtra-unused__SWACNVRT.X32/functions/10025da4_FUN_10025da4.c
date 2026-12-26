
/* ==== FUN_10025da4 @ 10025da4 ==== 
 * signature: undefined __cdecl FUN_10025da4(char * param_1)
 * body: 10025da4-10025e08
 */

void __cdecl FUN_10025da4(char *param_1)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  undefined2 extraout_var;
  char cVar4;
  bool bVar5;
  
  uVar3 = FUN_10028235((int)*param_1);
  if (uVar3 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_1008d7b8 < 2) {
        uVar3 = *(ushort *)(PTR_DAT_1008d7d0 + *param_1 * 2) & 4;
      }
      else {
        uVar2 = FUN_10028192((int)*param_1,4);
        uVar3 = CONCAT22(extraout_var,uVar2);
      }
    } while (uVar3 != 0);
  }
  cVar4 = *param_1;
  *param_1 = *PTR_DAT_1008d7c0;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar4;
    bVar5 = cVar4 != '\0';
    cVar4 = cVar1;
  } while (bVar5);
  return;
}


