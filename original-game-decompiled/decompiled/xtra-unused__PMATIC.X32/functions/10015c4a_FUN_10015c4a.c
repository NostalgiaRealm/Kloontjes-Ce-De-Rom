
/* ==== FUN_10015c4a @ 10015c4a ==== 
 * signature: undefined __cdecl FUN_10015c4a(char * param_1)
 * body: 10015c4a-10015cae
 */

void __cdecl FUN_10015c4a(char *param_1)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  undefined2 extraout_var;
  char cVar4;
  bool bVar5;
  
  uVar3 = FUN_10018236((int)*param_1);
  if (uVar3 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_100355cc < 2) {
        uVar3 = *(ushort *)(PTR_DAT_100353c0 + *param_1 * 2) & 4;
      }
      else {
        uVar2 = FUN_1001505f((int)*param_1,4);
        uVar3 = CONCAT22(extraout_var,uVar2);
      }
    } while (uVar3 != 0);
  }
  cVar4 = *param_1;
  *param_1 = *PTR_DAT_100355d4;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar4;
    bVar5 = cVar4 != '\0';
    cVar4 = cVar1;
  } while (bVar5);
  return;
}


