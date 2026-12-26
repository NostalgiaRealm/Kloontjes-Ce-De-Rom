
/* ==== FUN_10017f7c @ 10017f7c ==== 
 * signature: int __cdecl FUN_10017f7c(byte * param_1, size_t param_2)
 * body: 10017f7c-10017fd8
 */

int __cdecl FUN_10017f7c(byte *param_1,size_t param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *DAT_1001d108;
  piVar2 = DAT_1001d108;
  while( true ) {
    if (iVar1 == 0) {
      return -((int)piVar2 - (int)DAT_1001d108 >> 2);
    }
    iVar1 = FUN_10017779(param_1,(byte *)*piVar2,param_2);
    if ((iVar1 == 0) &&
       ((*(char *)(*piVar2 + param_2) == '=' || (*(char *)(*piVar2 + param_2) == '\0')))) break;
    piVar2 = piVar2 + 1;
    iVar1 = *piVar2;
  }
  return (int)piVar2 - (int)DAT_1001d108 >> 2;
}


